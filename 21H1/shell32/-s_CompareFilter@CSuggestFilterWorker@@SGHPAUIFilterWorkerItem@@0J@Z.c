/*
 * XREFs of ?s_CompareFilter@CSuggestFilterWorker@@SGHPAUIFilterWorkerItem@@0J@Z @ 0x69B44080
 * Callers:
 *     ?_DeDupeResults@CSuggestFilterWorker@@AAEJXZ @ 0x69B43379 (-_DeDupeResults@CSuggestFilterWorker@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CSuggestFilterWorker::s_CompareFilter(void *p1, void *p2, LPARAM lParam)
{
  int v3; // edi
  void *v5; // [esp+Ch] [ebp-14h] BYREF
  LPCWCH lpString1; // [esp+10h] [ebp-10h] BYREF
  void *v7; // [esp+14h] [ebp-Ch] BYREF
  LPCWCH lpString2; // [esp+18h] [ebp-8h] BYREF

  v3 = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)p1 + 36))(
         *(_DWORD *)(*(_DWORD *)p1 + 36),
         p1,
         &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
         &v5) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, LPCWCH *))(*(_DWORD *)v5 + 32))(
           *(_DWORD *)(*(_DWORD *)v5 + 32),
           v5,
           0,
           &lpString1) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)p2 + 36))(
             *(_DWORD *)(*(_DWORD *)p2 + 36),
             p2,
             &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
             &v7) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, LPCWCH *))(*(_DWORD *)v7 + 32))(
               *(_DWORD *)(*(_DWORD *)v7 + 32),
               v7,
               0,
               &lpString2) >= 0 )
        {
          v3 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) - 2;
          CoTaskMemFree((LPVOID)lpString2);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
      }
      CoTaskMemFree((LPVOID)lpString1);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
