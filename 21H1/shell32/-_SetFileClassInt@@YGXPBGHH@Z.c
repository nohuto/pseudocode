/*
 * XREFs of ?_SetFileClassInt@@YGXPBGHH@Z @ 0x698DFE6E
 * Callers:
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PBGPAPAUIImageListImageDecorator@@@Z @ 0x698C5DAA (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PBGPAPAUIImageListImageD.c)
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PBGPAPAUIImageListImageDecorator@@@Z @ 0x698C5EE5 (-_BuildGeneralAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PBGPAPAUIImageListImageDecor.c)
 *     ?GetThumbnailCutoffFromType@@YGIPBG@Z @ 0x69C2CC11 (-GetThumbnailCutoffFromType@@YGIPBG@Z.c)
 * Callees:
 *     ?_LookupForSet@@YGPAUFILECLASSENTRY@@PBG@Z @ 0x698DFEDB (-_LookupForSet@@YGPAUFILECLASSENTRY@@PBG@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge _SetFileClassInt(int a1@<edx>, int a2@<ecx>, const unsigned __int16 *a3, int a4, int a5)
{
  RTL_SRWLOCK *v6; // eax
  struct FILECLASSENTRY *v7; // eax
  RTL_SRWLOCK *v8; // eax
  int v9; // ecx
  const unsigned __int16 *v10; // [esp+0h] [ebp-24h]
  _BYTE v11[20]; // [esp+8h] [ebp-1Ch] BYREF

  if ( (byte_69D46943 & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a2, 1, v11);
  v6 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockExclusive(v6);
  v7 = _LookupForSet(v10);
  if ( v7 )
    *((_DWORD *)v7 + a1) = a3;
  v8 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockExclusive(v8);
  if ( (byte_69D46943 & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v9, 1, v11);
}
