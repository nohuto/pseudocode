/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x102A9B24
 * Callers:
 *     ??1CInputHostLayout@@MAE@XZ @ 0x102A9937 (--1CInputHostLayout@@MAE@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall CTSimpleArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::RemoveAll(
        void **this)
{
  void *v2; // eax
  unsigned int v3; // edi

  v2 = *this;
  if ( *this )
  {
    v3 = 0;
    if ( this[1] )
    {
      do
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)*this + v3++);
      while ( v3 < (unsigned int)this[1] );
      v2 = *this;
    }
    CoTaskMemFree(v2);
    *this = 0;
  }
  this[1] = 0;
  this[3] = 0;
}
