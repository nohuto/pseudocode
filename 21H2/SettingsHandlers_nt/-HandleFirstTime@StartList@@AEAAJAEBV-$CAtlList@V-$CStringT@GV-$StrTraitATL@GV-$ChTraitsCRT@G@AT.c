/*
 * XREFs of ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z @ 0x1801DA500
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801D84F4 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18001203C (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180012688 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     WPP_SF_ @ 0x1801C3EE4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801C3F10 (WPP_SF_d.c)
 *     ?AddTail@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAPEAU__POSITION@@PEBG@Z @ 0x1801D6380 (-AddTail@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTr.c)
 *     ?RemoveAll@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAXXZ @ 0x1801D6590 (-RemoveAll@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElement.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z @ 0x1801D6680 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1801D69A4 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801D6D80 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801D77CC (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1801D94D0 (-BuildConfigString@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@AT.c)
 *     ??4?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@AEBV01@@Z @ 0x1801DAE68 (--4-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall StartList::HandleFirstTime(__int64 a1, _QWORD **a2, __int64 *a3, HKEY *a4)
{
  int v7; // eax
  int v8; // ebx
  __int64 result; // rax
  _QWORD *v10; // rbx
  _QWORD *v11; // rdi
  BYTE *v12; // rbx
  __int64 v13; // rax
  LSTATUS v14; // eax
  int v15; // esi
  unsigned int v16; // edi
  HKEY v17; // rsi
  LSTATUS v18; // r14d
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  LPCWSTR v25; // rdx
  LPCWSTR v26; // rdx
  LPCWSTR v27; // rdx
  struct _SECURITY_ATTRIBUTES *v28; // [rsp+38h] [rbp-D0h]
  BYTE *lpData; // [rsp+48h] [rbp-C0h] BYREF
  LPCWSTR v30; // [rsp+50h] [rbp-B8h] BYREF
  LPCWSTR v31; // [rsp+58h] [rbp-B0h] BYREF
  LPCWSTR lpFileName; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v33[2]; // [rsp+68h] [rbp-A0h] BYREF
  HKEY phkResult; // [rsp+70h] [rbp-98h] BYREF
  HKEY v35[3]; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v36; // [rsp+90h] [rbp-78h] BYREF
  __int128 v37; // [rsp+98h] [rbp-70h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-60h]
  __int128 v39; // [rsp+B0h] [rbp-58h]
  int v40; // [rsp+C0h] [rbp-48h]
  __int64 v41; // [rsp+C8h] [rbp-40h]
  BYTE v42[528]; // [rsp+D8h] [rbp-30h] BYREF

  v41 = -2LL;
  v7 = ATL::CRegKey::Create(
         a4,
         HKEY_CURRENT_USER,
         StartList::_accessibilityKeyString,
         (unsigned __int16 *)a4,
         0,
         3u,
         v28,
         &v36);
  v8 = v7;
  if ( v7 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x29u, &WPP_0b241470e4823dda89bf1d6a840d3c4c_Traceguids, v7);
    result = (unsigned __int16)v8 | 0x80070000;
    if ( v8 <= 0 )
      return (unsigned int)v8;
  }
  else
  {
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v40 = 10;
    v10 = *a2;
    while ( v10 )
    {
      v11 = v10;
      v10 = (_QWORD *)*v10;
      if ( *((_DWORD *)Accommodation::Open((const unsigned __int16 *)v11[2]) + 20) != 1 )
        ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
          (__int64)&v37,
          v11[2]);
    }
    lpData = (BYTE *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
    StartList::BuildConfigString((__int64 *)&lpData, &v37);
    v12 = lpData;
    if ( !lpData )
      ATL::AtlThrowImpl(-2147467259);
    v13 = -1LL;
    do
      ++v13;
    while ( *(_WORD *)&lpData[2 * v13] );
    v14 = RegSetValueExW(*a4, StartList::_configuration, 0, 1u, lpData, 2 * v13 + 2);
    v15 = v14;
    if ( v14 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Au, &WPP_0b241470e4823dda89bf1d6a840d3c4c_Traceguids, v14);
      v16 = (unsigned __int16)v15 | 0x80070000;
      if ( v15 <= 0 )
        v16 = v15;
    }
    else
    {
      v17 = 0LL;
      memset(v35, 0, sizeof(v35));
      phkResult = 0LL;
      v18 = RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Shell Folders",
              0,
              0x20019u,
              &phkResult);
      if ( !v18 )
      {
        v18 = 0;
        v17 = phkResult;
        v35[0] = phkResult;
      }
      if ( v18 )
      {
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
          WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Bu, &WPP_0b241470e4823dda89bf1d6a840d3c4c_Traceguids, v18);
        v16 = (unsigned __int16)v18 | 0x80070000;
        if ( v18 <= 0 )
          v16 = v18;
      }
      else
      {
        memset_0(v42, 0, 0x208uLL);
        v33[0] = 260;
        ATL::CRegKey::QueryStringValue(v35, (const WCHAR *)L"Startup", v42, v33);
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
          (__int64 *)&lpFileName,
          v42);
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
          (__int64 *)&v31,
          v42);
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
          (__int64 *)&v30,
          v42);
        v19 = -1LL;
        do
          ++v19;
        while ( aOnScreenKeyboa[v19] );
        ATL::CSimpleStringT<unsigned short,0>::Append((__int64 *)&lpFileName, L"\\On-Screen Keyboard.lnk", v19);
        v20 = -1LL;
        do
          ++v20;
        while ( aNarratorLnk[v20] );
        ATL::CSimpleStringT<unsigned short,0>::Append((__int64 *)&v31, L"\\Narrator.lnk", v20);
        v21 = -1LL;
        do
          ++v21;
        while ( aMagnifierLnk[v21] );
        ATL::CSimpleStringT<unsigned short,0>::Append((__int64 *)&v30, L"\\Magnifier.lnk", v21);
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::operator=(
          a3,
          &lpData);
        if ( GetFileAttributesW(lpFileName) != -1 )
        {
          v22 = -1LL;
          do
            ++v22;
          while ( aOsk_0[v22] );
          ATL::CSimpleStringT<unsigned short,0>::Append(a3, L",osk", v22);
          DeleteFileW(lpFileName);
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
          {
            WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Cu, &WPP_0b241470e4823dda89bf1d6a840d3c4c_Traceguids);
          }
        }
        if ( GetFileAttributesW(v31) != -1 )
        {
          v23 = -1LL;
          do
            ++v23;
          while ( aNarrator_0[v23] );
          ATL::CSimpleStringT<unsigned short,0>::Append(a3, L",Narrator", v23);
          DeleteFileW(v31);
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
          {
            WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Du, &WPP_0b241470e4823dda89bf1d6a840d3c4c_Traceguids);
          }
        }
        if ( GetFileAttributesW(v30) != -1 )
        {
          v24 = -1LL;
          do
            ++v24;
          while ( aMagnifierpane_0[v24] );
          ATL::CSimpleStringT<unsigned short,0>::Append(a3, L",magnifierpane", v24);
          DeleteFileW(v30);
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
          {
            WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Eu, &WPP_0b241470e4823dda89bf1d6a840d3c4c_Traceguids);
          }
        }
        v16 = 0;
        v25 = v30 - 12;
        if ( _InterlockedDecrement((volatile signed __int32 *)v30 - 2) <= 0 )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v25 + 8LL))(*(_QWORD *)v25);
        v26 = v31 - 12;
        if ( _InterlockedDecrement((volatile signed __int32 *)v31 - 2) <= 0 )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v26 + 8LL))(*(_QWORD *)v26);
        v27 = lpFileName - 12;
        if ( _InterlockedDecrement((volatile signed __int32 *)lpFileName - 2) <= 0 )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v27 + 8LL))(*(_QWORD *)v27);
        v17 = v35[0];
        v12 = lpData;
      }
      if ( v17 )
        RegCloseKey(v17);
    }
    if ( _InterlockedDecrement((volatile signed __int32 *)v12 - 2) <= 0 )
      (*(void (__fastcall **)(_QWORD, BYTE *, _QWORD))(**((_QWORD **)v12 - 3) + 8LL))(
        *((_QWORD *)v12 - 3),
        v12 - 24,
        **((_QWORD **)v12 - 3));
    ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::RemoveAll((__int64)&v37);
    return v16;
  }
  return result;
}
