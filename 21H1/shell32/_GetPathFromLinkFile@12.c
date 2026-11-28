/*
 * XREFs of _GetPathFromLinkFile@12 @ 0x69A64CA5
 * Callers:
 *     _PathIsShortcutToProgram@4 @ 0x69A7D8FF (_PathIsShortcutToProgram@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHCoCreateInstanceAndLoadFromFile@@YGJABU_GUID@@PBGK0PAPAX@Z @ 0x69A60251 (-SHCoCreateInstanceAndLoadFromFile@@YGJABU_GUID@@PBGK0PAPAX@Z.c)
 */

HRESULT __userpurge GetPathFromLinkFile@<eax>(const struct _GUID *a1@<ecx>, char *a2@<edx>, int a3@<esi>, int a4)
{
  HRESULT v5; // edi
  const struct _GUID *v7; // [esp+0h] [ebp-18h]
  unsigned int v8; // [esp+0h] [ebp-18h]
  void **v9; // [esp+4h] [ebp-14h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-14h]
  void *v11; // [esp+8h] [ebp-10h] BYREF
  HLOCAL hMem; // [esp+Ch] [ebp-Ch] BYREF
  void *v13; // [esp+10h] [ebp-8h] BYREF

  v5 = SHCoCreateInstanceAndLoadFromFile(a1, (const unsigned __int16 *)a1, &v13, v7, v9);
  if ( v5 >= 0 )
  {
    v5 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **, int))v13)(
           **(_DWORD **)v13,
           v13,
           &_GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1,
           &v11,
           a3);
    if ( v5 >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, int, HLOCAL *))(*(_DWORD *)v11 + 16))(
             *(_DWORD *)(*(_DWORD *)v11 + 16),
             v11,
             -1610612730,
             &hMem) < 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, void *, char *, int, _DWORD, _DWORD))(*(_DWORD *)v13 + 12))(
               *(_DWORD *)(*(_DWORD *)v13 + 12),
               v13,
               a2,
               260,
               0,
               0);
      }
      else
      {
        StringCchCopyW(260, a2, (unsigned __int16 *)hMem + 134, v8, v10);
        LocalFree(hMem);
        v5 = 1;
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  }
  return v5;
}
