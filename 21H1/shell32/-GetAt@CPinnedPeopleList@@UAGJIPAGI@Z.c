/*
 * XREFs of ?GetAt@CPinnedPeopleList@@UAGJIPAGI@Z @ 0x69B375B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CPinnedPeopleList::GetAt(CPinnedPeopleList *this, unsigned int a2, unsigned __int16 *a3, unsigned int a4)
{
  int v4; // esi
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-34h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-30h]
  int v9; // [esp+8h] [ebp-2Ch]
  unsigned __int16 *v10[6]; // [esp+18h] [ebp-1Ch] BYREF
  int v11; // [esp+30h] [ebp-4h]

  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v11 = 0;
  v4 = (*(int (__thiscall **)(_DWORD, CPinnedPeopleList *))(*(_DWORD *)this + 48))(
         *(_DWORD *)(*(_DWORD *)this + 48),
         this);
  if ( v4 < 0 )
    goto LABEL_6;
  v4 = -2147316575;
  if ( a2 >= *((_DWORD *)this + 4) )
    goto LABEL_6;
  memset(v10, 0, 12);
  LOBYTE(v11) = 1;
  v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (char **)v10,
                 *(const unsigned __int16 **)(*((_DWORD *)this + 3) + 4 * a2),
                 0xFFFFFFFF);
  v4 = (int)v5;
  if ( (int)v5 >= 0 )
  {
    v4 = StringCchCopyW(a4, (char *)a3, v10[0], v7, v8);
    LOBYTE(v11) = 3;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v10);
    if ( v4 >= 0 )
      goto LABEL_7;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (void *)v4,
      v7,
      (const char *)v8,
      v9);
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
    v5,
    v7,
    (const char *)v8,
    v9);
  LOBYTE(v11) = 2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v10);
LABEL_7:
  v11 = -1;
  LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
  return v4;
}
