/*
 * XREFs of ?Release_LinkPropData@@YGJPAULINKPROP_DATA@@@Z @ 0x69C49B30
 * Callers:
 *     ?_LinkPrshtCallback@@YGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z @ 0x69C4A690 (-_LinkPrshtCallback@@YGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z.c)
 *     _AddLinkPage@12 @ 0x69C4B26E (_AddLinkPage@12.c)
 *     __LinkCheckThreadProc@4 @ 0x69C4B390 (__LinkCheckThreadProc@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall Release_LinkPropData(int this)
{
  signed __int32 v2; // ebx
  int v3; // ecx

  if ( !this )
    return 0;
  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 )
  {
    v3 = *(_DWORD *)(this + 4);
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
    if ( *(_DWORD *)(this + 36) )
    {
      CloseHandle(*(HANDLE *)(this + 36));
      *(_DWORD *)(this + 36) = 0;
    }
    LocalFree((HLOCAL)this);
  }
  return v2;
}
