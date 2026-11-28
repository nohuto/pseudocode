/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_28bd126fd2317d4744973849cbb7b98c___::_scalar_deleting_destructor_ @ 0x100A18C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1CRunnableTask@@MAE@XZ @ 0x100AE417 (--1CRunnableTask@@MAE@XZ.c)
 */

CRunnableTask *__thiscall shell::TaskScheduler::CSimpleRunnableTask__lambda_28bd126fd2317d4744973849cbb7b98c___::_scalar_deleting_destructor_(
        CRunnableTask *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((char *)this + 48);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 11);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
