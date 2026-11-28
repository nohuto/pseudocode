/*
 * XREFs of ?QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@@Z @ 0x1801D7264
 * Callers:
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801D6D80 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 * Callees:
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801D60BC (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1801D69A4 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ??4?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBD@Z @ 0x1801D76B0 (--4-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBD@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x1802279F8 (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall Accommodation::QueryStringValue(HKEY *this, WCHAR *a2, __int64 *a3)
{
  __int64 *v3; // r14
  const WCHAR *v4; // r13
  HKEY *v5; // r12
  unsigned int v6; // r15d
  LSTATUS v7; // eax
  LSTATUS v8; // ecx
  DWORD v9; // eax
  __int64 v10; // rsi
  BYTE *v11; // rax
  BYTE *v12; // rdi
  __int64 v13; // rax
  unsigned int v15; // [rsp+40h] [rbp-888h] BYREF
  DWORD cbData; // [rsp+44h] [rbp-884h] BYREF
  DWORD Type[2]; // [rsp+48h] [rbp-880h] BYREF
  ATL::CRegKey *v18; // [rsp+50h] [rbp-878h]
  unsigned __int16 *v19; // [rsp+58h] [rbp-870h]
  __int64 *v20; // [rsp+60h] [rbp-868h]
  __int64 v21; // [rsp+68h] [rbp-860h]
  WCHAR pszOutBuf[1024]; // [rsp+70h] [rbp-858h] BYREF
  ATL::CAtlException *v23; // [rsp+870h] [rbp-58h] BYREF
  ATL::CAtlException *v24; // [rsp+878h] [rbp-50h] BYREF

  v21 = -2LL;
  try
  {
    v3 = a3;
    v4 = a2;
    v5 = this;
    v18 = (ATL::CRegKey *)this;
    v19 = (unsigned __int16 *)a2;
    v20 = a3;
    v6 = 1;
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::operator=(a3);
    cbData = 0;
    v15 = 0;
    v7 = RegQueryValueExW(*v5, v4, 0LL, Type, 0LL, &cbData);
  }
  catch ( ATL::CAtlException *v23 )
  {
    return 0LL;
  }
  v8 = v7;
  if ( v7 )
  {
    v9 = 0;
  }
  else
  {
    if ( Type[0] - 1 > 1 )
      return 1LL;
    v9 = cbData >> 1;
    v15 = cbData >> 1;
    v8 = 0;
  }
  if ( v8 || !v9 )
    return 1LL;
  v10 = -1LL;
  v11 = (BYTE *)operator new[](saturated_mul(v9, 2uLL));
  v12 = v11;
  *(_QWORD *)Type = v11;
  if ( !v11 )
    return 0LL;
  *(_WORD *)v11 = 0;
  if ( !ATL::CRegKey::QueryStringValue(v5, v4, v11, &v15) && v15 )
  {
    if ( v15 > 0x400 )
      *((_WORD *)v12 + 1023) = 0;
    v13 = -1LL;
    do
      ++v13;
    while ( *(_WORD *)&v12[2 * v13] );
    try
    {
      ATL::CSimpleStringT<unsigned short,0>::SetString(v3, v12, v13);
    }
    catch ( ATL::CAtlException *v24 )
    {
      v15 = 0;
      v10 = -1LL;
      v6 = 0;
      v12 = *(BYTE **)Type;
      v5 = (HKEY *)v18;
      v4 = (const WCHAR *)v19;
      v3 = v20;
    }
  }
  if ( *(_WORD *)v12 == 64 && v6 )
  {
    if ( RegLoadMUIStringW(*v5, v4, pszOutBuf, 0x400u, 0LL, 1u, 0LL) )
    {
      ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::operator=(v3);
    }
    else
    {
      pszOutBuf[1023] = 0;
      do
        ++v10;
      while ( pszOutBuf[v10] );
      ATL::CSimpleStringT<unsigned short,0>::SetString(v3, pszOutBuf, v10);
    }
  }
  operator delete(v12);
  return v6;
}
