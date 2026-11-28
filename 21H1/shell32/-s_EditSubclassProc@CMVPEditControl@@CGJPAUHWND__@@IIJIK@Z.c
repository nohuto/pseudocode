/*
 * XREFs of ?s_EditSubclassProc@CMVPEditControl@@CGJPAUHWND__@@IIJIK@Z @ 0x69B3EBA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z @ 0x698C37B8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z @ 0x69B3AFBD (-_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z.c)
 */

int __stdcall CMVPEditControl::s_EditSubclassProc(
        HWND hWnd,
        unsigned int a2,
        HWND a3,
        UINT uMsg,
        unsigned int a5,
        void *a6)
{
  unsigned int v6; // ecx
  int v7; // esi
  CMVPEditControl *v9[4]; // [esp+10h] [ebp-10h] BYREF

  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(v9, a6);
  v9[3] = 0;
  v7 = CMVPEditControl::_EditSubclassProc(v9[0], hWnd, a2, a3, uMsg, v6);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v9);
  return v7;
}
