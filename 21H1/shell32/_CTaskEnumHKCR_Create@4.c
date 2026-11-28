/*
 * XREFs of _CTaskEnumHKCR_Create@4 @ 0x69955B33
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 *     ?_SetupAppRan@CDesktopBrowser@@IAEXIJ@Z @ 0x69C66F17 (-_SetupAppRan@CDesktopBrowser@@IAEXIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CTaskEnumHKCR@@QAE@XZ @ 0x69955BBD (--0CTaskEnumHKCR@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall CTaskEnumHKCR_Create(_DWORD *this)
{
  CTaskEnumHKCR *v2; // eax
  CTaskEnumHKCR *v3; // ebx
  int v4; // edi

  v2 = (CTaskEnumHKCR *)operator new(0x28u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
    v3 = CTaskEnumHKCR::CTaskEnumHKCR(v2);
  else
    v3 = 0;
  if ( v3 )
  {
    v4 = (**(int (__thiscall ***)(_DWORD, CTaskEnumHKCR *, GUID *, _DWORD *))v3)(
           **(_DWORD **)v3,
           v3,
           &_GUID_85788d00_6807_11d0_b810_00c04fd706ec,
           this);
    (*(void (__thiscall **)(_DWORD, CTaskEnumHKCR *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
    return v4;
  }
  else
  {
    *this = 0;
    return -2147024882;
  }
}
