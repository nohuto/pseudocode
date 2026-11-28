/*
 * XREFs of ?GetInfoTipEx@@YGHPAUIShellFolder@@KPBU_ITEMID_CHILD@@PAGH@Z @ 0x69CB7E94
 * Callers:
 *     ?v_GetInfoTip@CMenuSFToolbar@@MAEJHPAGI@Z @ 0x69CE65B0 (-v_GetInfoTip@CMenuSFToolbar@@MAEJHPAGI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __userpurge GetInfoTipEx@<eax>(
        int a1@<ecx>,
        int a2@<esi>,
        struct IShellFolder *a3,
        char *a4,
        const struct _ITEMID_CHILD *a5,
        unsigned __int16 *a6,
        int a7)
{
  char *v7; // ebx
  int v8; // edi
  unsigned int v10; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-Ch]
  void *v12; // [esp+8h] [ebp-8h] BYREF
  LPVOID pv; // [esp+Ch] [ebp-4h] BYREF

  v7 = a4;
  v8 = 0;
  *(_WORD *)a4 = 0;
  if ( a3
    && (*(int (__thiscall **)(_DWORD, int, _DWORD, int, struct IShellFolder **, GUID *, _DWORD, void **))(*(_DWORD *)a1 + 40))(
         *(_DWORD *)(*(_DWORD *)a1 + 40),
         a1,
         0,
         1,
         &a3,
         &_GUID_00021500_0000_0000_c000_000000000046,
         0,
         &v12) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, _DWORD, LPVOID *, int))(*(_DWORD *)v12 + 12))(
      *(_DWORD *)(*(_DWORD *)v12 + 12),
      v12,
      0,
      &pv,
      a2);
    if ( pv )
    {
      v8 = 1;
      StringCchCopyW((int)a5, v7, (unsigned __int16 *)pv, v10, v11);
      CoTaskMemFree(pv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  return v8;
}
