/*
 * XREFs of CreateInstance_COpenPowershellAsAdmin_ @ 0x69B59DD1
 * Callers:
 *     _COpenPowershellAsAdmin_CreateInstance@12 @ 0x69B5AFF0 (_COpenPowershellAsAdmin_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0COpenCmdPromptAsAdmin@@QAE@XZ @ 0x69B59E79 (--0COpenCmdPromptAsAdmin@@QAE@XZ.c)
 */

int __fastcall CreateInstance_COpenPowershellAsAdmin_(int a1, _DWORD *a2)
{
  COpenCmdPromptAsAdmin *v3; // eax
  COpenCmdPromptAsAdmin *v4; // edi
  int v5; // ebx

  *a2 = 0;
  v3 = (COpenCmdPromptAsAdmin *)operator new(0x50u);
  v4 = v3;
  if ( v3 )
  {
    COpenCmdPromptAsAdmin::COpenCmdPromptAsAdmin(v3);
    *(_DWORD *)v4 = &COpenPowershellAsAdmin::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v4 + 2) = &COpenPowershellAsAdmin::`vftable'{for `IExplorerCommand2'};
    *((_DWORD *)v4 + 15) = &COpenPowershellAsAdmin::`vftable';
  }
  else
  {
    v4 = 0;
  }
  if ( v4 )
  {
    (*(void (__thiscall **)(_DWORD, COpenCmdPromptAsAdmin *))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
    v5 = (**(int (__thiscall ***)(_DWORD, COpenCmdPromptAsAdmin *, int, _DWORD *))v4)(**(_DWORD **)v4, v4, a1, a2);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, COpenCmdPromptAsAdmin *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return v5;
}
