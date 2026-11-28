/*
 * XREFs of ?ParseDisplayNameChild@@YGJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PBGPAKPAPAU_ITEMID_CHILD@@4@Z @ 0x102B23BC
 * Callers:
 *     ?s_InitializeListWithEntries@CSimpleAppList@@CGKPAX@Z @ 0x102B3120 (-s_InitializeListWithEntries@CSimpleAppList@@CGKPAX@Z.c)
 *     ?_CreateDelegateAppItem@CAppInstanceView@@AAEJPBGPAUIBindCtx@@PAPAUIShellItem@@@Z @ 0x10310094 (-_CreateDelegateAppItem@CAppInstanceView@@AAEJPBGPAUIBindCtx@@PAPAUIShellItem@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge ParseDisplayNameChild@<eax>(
        int a1@<ecx>,
        struct IShellFolder *a2,
        HWND a3,
        struct IBindCtx *a4,
        unsigned __int16 *a5,
        unsigned int *a6,
        struct _ITEMID_CHILD **a7,
        unsigned int *a8)
{
  int result; // eax
  int v9; // [esp+8h] [ebp-4h] BYREF

  *(_DWORD *)a5 = 0;
  result = (*(int (__thiscall **)(_DWORD, int, _DWORD, struct IShellFolder *, HWND, _DWORD, int *, _DWORD))(*(_DWORD *)a1 + 12))(
             *(_DWORD *)(*(_DWORD *)a1 + 12),
             a1,
             0,
             a2,
             a3,
             0,
             &v9,
             0);
  if ( result >= 0 )
    *(_DWORD *)a5 = v9;
  return result;
}
