/*
 * XREFs of ?CPL_Identify@@YGHPAUCPLAPPLETID@@PBUCPLEXECINFO@@PAUHWND__@@@Z @ 0x69A7E7A7
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z @ 0x69A7EB0A (-CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge CPL_Identify@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct CPLAPPLETID *a3,
        const struct CPLEXECINFO *a4,
        HWND a5)
{
  int v7; // edi
  ATOM v8; // ax
  ATOM v9; // ax

  v7 = 0;
  *(_WORD *)(a2 + 2) = 0;
  *(_DWORD *)(a2 + 4) = a3;
  *(_DWORD *)(a2 + 8) = 0;
  v8 = GlobalAddAtomW((LPCWSTR)(a1 + 4));
  *(_WORD *)a2 = v8;
  if ( v8 )
  {
    v7 = 1;
    if ( *(_WORD *)(a1 + 524) )
    {
      v9 = GlobalAddAtomW((LPCWSTR)(a1 + 524));
      *(_WORD *)(a2 + 2) = v9;
      if ( !v9 )
      {
        GlobalDeleteAtom(*(_WORD *)a2);
        v7 = 0;
        *(_WORD *)a2 = 0;
      }
    }
    else
    {
      *(_DWORD *)(a2 + 8) = 1;
    }
  }
  return v7;
}
