/*
 * XREFs of ??$_InitializeContract@UPrintFlow@@@CDevicesFlow@@AAEJAAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@P6GKPAX@Z_NPAPAX@Z @ 0x1036DE94
 * Callers:
 *     ?_InitializePrintContract@CDevicesFlow@@AAEJXZ @ 0x1036FB00 (-_InitializePrintContract@CDevicesFlow@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0PrintFlow@@QAE@XZ @ 0x1036E274 (--0PrintFlow@@QAE@XZ.c)
 */

int __thiscall CDevicesFlow::_InitializeContract<PrintFlow>(void *this, int **a2, int a3, int a4, HANDLE *pHandle)
{
  int v5; // edi
  void *v6; // edx
  PrintFlow *v7; // edi
  int *v8; // eax
  int *v11; // [esp+14h] [ebp-10h]

  v5 = 0;
  if ( pHandle )
    *pHandle = 0;
  if ( *a2 )
  {
    *((_BYTE *)*a2 + 12) = 0;
  }
  else
  {
    v6 = operator new(0x20u);
    if ( v6 )
    {
      memset(v6, 0, 0x20u);
      v7 = PrintFlow::PrintFlow((PrintFlow *)v6);
    }
    else
    {
      v7 = 0;
    }
    v8 = *a2;
    *a2 = 0;
    v11 = v8;
    if ( v8 )
    {
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v8 + 7);
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v11 + 6);
      operator delete(v11);
    }
    *a2 = (int *)v7;
    if ( v7 )
    {
      v5 = 0;
      if ( !SHCreateThreadWithHandle(CDevicesFlow::_InitPrintingThreadProc, this, 0x1000u, 0, pHandle) )
        *((_BYTE *)*a2 + 12) = 1;
    }
    else
    {
      return -2147024882;
    }
  }
  return v5;
}
