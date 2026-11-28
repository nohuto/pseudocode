/*
 * XREFs of ?SubStreamFailure@CFSTransfer@@UAGJPAUIShellItem@@PBGJ@Z @ 0x69C160F0
 * Callers:
 *     ?_CheckForStreamLoss@CFSTransfer@@AAEJPAX0@Z @ 0x69C16D36 (-_CheckForStreamLoss@CFSTransfer@@AAEJPAX0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFSTransfer::SubStreamFailure(
        CFSTransfer *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        int a4)
{
  int v4; // ecx

  v4 = *((_DWORD *)this + 7);
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, int, struct IShellItem *, const unsigned __int16 *, int))(*(_DWORD *)v4 + 32))(
             *(_DWORD *)(*(_DWORD *)v4 + 32),
             v4,
             a2,
             a3,
             a4);
  else
    return a4;
}
