/*
 * XREFs of ?InvokeURLSearchHook@@YGJPAUIURLSearchHook@@PBGPAGIPAUISearchContext@@@Z @ 0x69B44D4A
 * Callers:
 *     ?TryURLSearchHooks@@YGJPBGPAGIPAUISearchContext@@@Z @ 0x69B45677 (-TryURLSearchHooks@@YGJPBGPAGIPAUISearchContext@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 */

int __userpurge InvokeURLSearchHook@<eax>(
        unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        struct IURLSearchHook *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int a6,
        struct ISearchContext *a7)
{
  _DWORD *v8; // eax
  int v9; // edi
  unsigned int v11; // [esp+0h] [ebp-105Ch]
  unsigned int v12; // [esp+0h] [ebp-105Ch]
  const unsigned __int16 *v13; // [esp+4h] [ebp-1058h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-1058h]
  void *v15; // [esp+Ch] [ebp-1050h] BYREF
  unsigned __int16 v16[2084]; // [esp+10h] [ebp-104Ch] BYREF

  StringCchCopyW(2084, (char *)v16, a1, v11, v13);
  v8 = *(_DWORD **)a2;
  v15 = 0;
  if ( ((int (__thiscall *)(_DWORD, int, GUID *, void **))*v8)(*v8, a2, &IID_IURLSearchHook2, &v15) < 0 )
  {
    v9 = (*(int (__thiscall **)(_DWORD, int, unsigned __int16 *, int))(*(_DWORD *)a2 + 12))(
           *(_DWORD *)(*(_DWORD *)a2 + 12),
           a2,
           v16,
           2084);
  }
  else
  {
    v9 = (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 *, int, _DWORD))(*(_DWORD *)v15 + 16))(
           *(_DWORD *)(*(_DWORD *)v15 + 16),
           v15,
           v16,
           2084,
           0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
  }
  if ( v9 >= 0 )
    StringCchCopyW((int)a4, (char *)a3, v16, v12, v14);
  return v9;
}
