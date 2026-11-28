/*
 * XREFs of ?FileFailure@CFSTransfer@@UAGJPAUIShellItem@@PBGJPAGK@Z @ 0x69C13CA0
 * Callers:
 *     ?RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z @ 0x69C15140 (-RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z @ 0x69C15550 (-RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFSTransfer::FileFailure(
        CFSTransfer *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  int v6; // ecx

  v6 = *((_DWORD *)this + 7);
  if ( v6 )
    return (*(int (__thiscall **)(_DWORD, int, struct IShellItem *, const unsigned __int16 *, int, unsigned __int16 *, unsigned int))(*(_DWORD *)v6 + 28))(
             *(_DWORD *)(*(_DWORD *)v6 + 28),
             v6,
             a2,
             a3,
             a4,
             a5,
             a6);
  else
    return a4;
}
