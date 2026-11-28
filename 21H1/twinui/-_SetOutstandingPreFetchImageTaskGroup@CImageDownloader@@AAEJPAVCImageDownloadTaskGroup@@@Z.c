/*
 * XREFs of ?_SetOutstandingPreFetchImageTaskGroup@CImageDownloader@@AAEJPAVCImageDownloadTaskGroup@@@Z @ 0x10207D33
 * Callers:
 *     _lambda_5dfc412b748eb48f277d104398cc7fd5_::operator() @ 0x10206B8C (_lambda_5dfc412b748eb48f277d104398cc7fd5_--operator().c)
 * Callees:
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 */

int __thiscall CImageDownloader::_SetOutstandingPreFetchImageTaskGroup(
        CImageDownloader *this,
        struct CImageDownloadTaskGroup *a2)
{
  RTL_SRWLOCK *v3; // esi
  int v4; // ebx

  v3 = (RTL_SRWLOCK *)((char *)this + 36);
  AcquireSRWLockExclusive((PSRWLOCK)this + 9);
  if ( *((_BYTE *)this + 48) )
  {
    v4 = -2147467260;
  }
  else
  {
    v4 = 0;
    Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 10, (int)a2);
  }
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  return v4;
}
