/*
 * XREFs of ?_AndLoadFromFile@@YGJPAUIUnknown@@PBGKABU_GUID@@PAPAX@Z @ 0x69A60B47
 * Callers:
 *     ?SHCoCreateInstanceAndLoadFromFile@@YGJABU_GUID@@PBGK0PAPAX@Z @ 0x69A60251 (-SHCoCreateInstanceAndLoadFromFile@@YGJABU_GUID@@PBGK0PAPAX@Z.c)
 *     ?CoCreateInstanceAndLoadFromFile@@YGJABU_GUID@@PBG0PAPAX@Z @ 0x69B6B333 (-CoCreateInstanceAndLoadFromFile@@YGJABU_GUID@@PBG0PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _AndLoadFromFile@<eax>(
        int a1@<edx>,
        _DWORD **a2@<ecx>,
        struct IUnknown *a3,
        const unsigned __int16 *a4,
        _DWORD *a5,
        const struct _GUID *a6,
        void **a7)
{
  int v7; // edi
  void *v10; // [esp+14h] [ebp-8h] BYREF

  *a5 = 0;
  v7 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
         **a2,
         a2,
         &_GUID_0000010b_0000_0000_c000_000000000046,
         &v10);
  if ( v7 >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD))(*(_DWORD *)v10 + 20))(
           *(_DWORD *)(*(_DWORD *)v10 + 20),
           v10,
           a1,
           0);
    if ( v7 >= 0 )
      v7 = (**(int (__thiscall ***)(_DWORD, void *, const unsigned __int16 *, _DWORD *))v10)(
             **(_DWORD **)v10,
             v10,
             a4,
             a5);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return v7;
}
