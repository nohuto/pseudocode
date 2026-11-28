/*
 * XREFs of ?_LookupFileClassInt@@YGHPBGH@Z @ 0x698DFF32
 * Callers:
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PBGPAPAUIImageListImageDecorator@@@Z @ 0x698C5DAA (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PBGPAPAUIImageListImageD.c)
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PBGPAPAUIImageListImageDecorator@@@Z @ 0x698C5EE5 (-_BuildGeneralAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PBGPAPAUIImageListImageDecor.c)
 *     ?GetThumbnailCutoffFromType@@YGIPBG@Z @ 0x69C2CC11 (-GetThumbnailCutoffFromType@@YGIPBG@Z.c)
 * Callees:
 *     ?_LookupForGet@@YGPBUFILECLASSENTRY@@PBG@Z @ 0x698DFF98 (-_LookupForGet@@YGPBUFILECLASSENTRY@@PBG@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _LookupFileClassInt(int a1, int a2)
{
  RTL_SRWLOCK *v3; // eax
  int v4; // esi
  RTL_SRWLOCK *v5; // eax
  int v6; // ecx
  const unsigned __int16 *v8; // [esp+0h] [ebp-1Ch]
  _BYTE v9[16]; // [esp+8h] [ebp-14h] BYREF

  if ( (byte_69D46943 & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, 1, v9);
  v3 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockShared(v3);
  v4 = *((_DWORD *)_LookupForGet(v8) + a2);
  v5 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockShared(v5);
  if ( (byte_69D46943 & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v6, 1, v9);
  return v4;
}
