/*
 * XREFs of ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18006BB00
 * Callers:
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800679C4 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180068FD8 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18006BB00 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x18006BDE0 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 *     ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ @ 0x18024805C (-MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIQuerySource@@@WRL@Microsoft@@AEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@34@PEBG1@Z @ 0x180013D70 (-TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YA-AV-$ComPtr@UIQuerySource@@@WRL@Microsof.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x1800140B8 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180068FD8 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18006BB00 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ @ 0x18006BCD0 (-_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x18006C33C (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ @ 0x18024805C (-MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z @ 0x1802481B8 (-MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z.c)
 *     ?SetInit@CAssocShellElement@@IEAAJPEBG@Z @ 0x180248BA4 (-SetInit@CAssocShellElement@@IEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAssocProgidElement::_InitProgid(CAssocProgidElement *this, char *a2, char a3)
{
  StateRepoHelpers *v5; // r14
  __int64 v6; // rdx
  _WORD *v7; // rax
  int v8; // ebx
  signed __int64 v9; // r9
  __int16 v10; // cx
  __int64 *DynamicProgIdQuerySource; // rax
  int v12; // r8d
  __int64 v13; // rdx
  __int64 v14; // rcx
  HKEY v15; // rax
  struct IQuerySource **v16; // r9
  HKEY v17; // rbx
  __int64 result; // rax
  int v19; // eax
  unsigned int v20; // ebx
  struct IQuerySource **v21; // r9
  int v22; // eax
  unsigned int v23; // ebx
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  const unsigned __int16 *v26; // rbx
  bool v27; // al
  int inited; // eax
  HRESULT PartW; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int StateRepositoryQuerySource; // edi
  int bIgnoreCase; // [rsp+20h] [rbp-68h]
  int bIgnoreCasea; // [rsp+20h] [rbp-68h]
  DWORD pcchOut[2]; // [rsp+30h] [rbp-58h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-50h] BYREF
  __int64 v38; // [rsp+40h] [rbp-48h]
  __int64 v39; // [rsp+48h] [rbp-40h]
  WCHAR pszOut[8]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( a3 && (*((_BYTE *)this + 220) & 2) == 0 )
  {
    if ( (*((_DWORD *)this + 48) & 0x4000) != 0 && StrStrIW(*((PCWSTR *)this + 6), L"http") == *((PWSTR *)this + 6) )
    {
      lpString1 = 0LL;
      v38 = 0LL;
      v39 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
      v38 = -1LL;
      v39 = -1LL;
      v22 = CAssocProgidElement::MapUrlToUserDefault(this, (unsigned __int16 **)&lpString1);
      v23 = v22;
      if ( v22 < 0 )
      {
        v24 = (unsigned int)v22;
        v25 = 2448LL;
LABEL_45:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v25,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          (const char *)v24,
          bIgnoreCase);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
        return v23;
      }
      v26 = lpString1;
      if ( lpString1 && *lpString1 )
      {
        v27 = CompareStringOrdinal(lpString1, -1, L"Undecided", -1, 0) == 2;
        *((_BYTE *)this + 745) = v27;
        *((_BYTE *)this + 744) = !v27;
        inited = CAssocProgidElement::_InitProgid(this, v26, 0);
        v23 = inited;
        if ( inited < 0 )
        {
          v24 = (unsigned int)inited;
          v25 = 2454LL;
          goto LABEL_45;
        }
      }
      else
      {
        pcchOut[0] = 6;
        PartW = UrlGetPartW(*((PCWSTR *)this + 6), pszOut, pcchOut, 1u, 0);
        v23 = PartW;
        if ( PartW < 0 )
        {
          v24 = (unsigned int)PartW;
          v25 = 2461LL;
          goto LABEL_45;
        }
        v30 = CAssocShellElement::SetInit(this, pszOut);
        v23 = v30;
        if ( v30 < 0 )
        {
          v24 = (unsigned int)v30;
          v25 = 2462LL;
          goto LABEL_45;
        }
        if ( (*((_DWORD *)this + 48) & 0x10000) != 0 )
          v31 = CAssocProgidElement::MapProgIdToAppToAppDefault(this);
        else
          v31 = CAssocProgidElement::_MapProgIdToUserDefault(this);
        v23 = v31;
        if ( v31 < 0 )
        {
          v24 = (unsigned int)v31;
          v25 = 2463LL;
          goto LABEL_45;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
    }
    else
    {
      if ( (*((_DWORD *)this + 48) & 0x10000) != 0 )
        v19 = CAssocProgidElement::MapProgIdToAppToAppDefault(this);
      else
        v19 = CAssocProgidElement::_MapProgIdToUserDefault(this);
      v20 = v19;
      if ( v19 == -2147023741 )
        return 2147943555LL;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9A6,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          (const char *)(unsigned int)v19,
          bIgnoreCase);
        return v20;
      }
    }
    return 0LL;
  }
  v5 = (CAssocProgidElement *)((char *)this + 224);
  v6 = 260LL;
  v7 = (_WORD *)((char *)this + 224);
  v8 = 0;
  v9 = a2 - ((char *)this + 224);
  while ( v6 != -2147483386 )
  {
    v10 = *(_WORD *)((char *)v7 + v9);
    if ( !v10 )
      break;
    *v7++ = v10;
    if ( !--v6 )
    {
      --v7;
      v8 = -2147024774;
      break;
    }
  }
  *v7 = 0;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9AB,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
      (const char *)(unsigned int)v8,
      bIgnoreCase);
    return (unsigned int)v8;
  }
  DynamicProgIdQuerySource = DynamicProgIdHelpers::TryGetDynamicProgIdQuerySource(
                               (__int64 *)pcchOut,
                               (__int64 *)this + 94,
                               (__int64)v5,
                               *((_QWORD *)this + 6));
  v13 = *DynamicProgIdQuerySource;
  *DynamicProgIdQuerySource = 0LL;
  *((_QWORD *)this + 3) = v13;
  v14 = *(_QWORD *)pcchOut;
  if ( *(_QWORD *)pcchOut )
  {
    *(_QWORD *)pcchOut = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    v13 = *((_QWORD *)this + 3);
  }
  if ( v13 )
    return 0LL;
  if ( (*((_BYTE *)this + 220) & 2) == 0 )
  {
    v15 = CAssocProgidElement::_OpenProgIdWithCurVerRedirect(this);
    v17 = v15;
    if ( v15 )
    {
      if ( (int)QuerySourceCreateFromKey(v15, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, (char *)this + 24) < 0 )
      {
        v32 = QuerySourceCreateFromKeyEx(
                v17,
                0LL,
                0LL,
                512LL,
                &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                (char *)this + 24);
        StateRepositoryQuerySource = v32;
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9E0,
            (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
            (const char *)(unsigned int)v32,
            bIgnoreCasea);
          RegCloseKey(v17);
          return (unsigned int)StateRepositoryQuerySource;
        }
      }
      RegCloseKey(v17);
    }
    else
    {
      StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                     v5,
                                     *((const unsigned __int16 **)this + 6),
                                     (unsigned __int16 *)this + 12,
                                     v16);
      if ( StateRepositoryQuerySource < 0 )
        return (unsigned int)StateRepositoryQuerySource;
    }
    return 0LL;
  }
  if ( (int)_QuerySourceCreateFromKey(
              *((HKEY *)this + 7),
              (const unsigned __int16 *)v5,
              v12,
              (struct IQuerySource **)this + 3) >= 0 )
    return 0LL;
  result = StateRepoHelpers::CreateStateRepositoryQuerySource(
             v5,
             *((const unsigned __int16 **)this + 6),
             (unsigned __int16 *)this + 12,
             v21);
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
