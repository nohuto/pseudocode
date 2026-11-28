/*
 * XREFs of ?_CreateFileExtensionLeafCondition@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803240FC
 * Callers:
 *     ?_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollection@@@Z @ 0x180323BA0 (-_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollectio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x1803241EC (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CViewFilterFactory::_CreateFileExtensionLeafCondition(
        CViewFilterFactory *a1,
        int a2,
        _WORD *a3,
        __int64 a4,
        void **a5)
{
  struct _tagpropertykey *v5; // rax
  __int64 v6; // rax
  unsigned int v7; // ebx
  const struct _GUID *v9; // [rsp+30h] [rbp-68h]
  __int64 v10[2]; // [rsp+40h] [rbp-58h] BYREF
  struct tagPROPVARIANT v11; // [rsp+50h] [rbp-48h] BYREF
  struct _tagpropertykey v12; // [rsp+68h] [rbp-30h] BYREF

  v10[1] = -2LL;
  *a5 = 0LL;
  v10[0] = 0LL;
  v5 = (struct _tagpropertykey *)&PKEY_Link_TargetExtension;
  if ( a2 != 1 )
    v5 = (struct _tagpropertykey *)&PKEY_FileExtension;
  v12 = *v5;
  v6 = -1LL;
  do
    ++v6;
  while ( a3[v6] );
  if ( v6 && *a3 == 46 )
  {
    v11.vt = 31;
    v11.hVal.QuadPart = (LONGLONG)a3;
    v7 = CViewFilterFactory::_CreateLeafCondition(a1, &v12, COP_EQUAL, &v11, 0LL, L"!x-sys-default-locale", v9, a5);
  }
  else
  {
    v7 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
  return v7;
}
