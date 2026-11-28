/*
 * XREFs of ?GetBandWorkAreaAt@CLayoutManager@@UAGJIPAPAUIBandWorkArea@@@Z @ 0x100FB960
 * Callers:
 *     ?UpdateWorkAreaTask@@YGJW4ZBID@@PAUIInternalImmersiveLayout@@@Z @ 0x100FB557 (-UpdateWorkAreaTask@@YGJW4ZBID@@PAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CLayoutManager::GetBandWorkAreaAt(RTL_SRWLOCK *this, unsigned int a2, struct IBandWorkArea **a3)
{
  int v3; // edi
  struct IBandWorkArea *v4; // esi
  struct IBandWorkArea *v6; // [esp+Ch] [ebp-4h] BYREF

  *a3 = 0;
  AcquireSRWLockShared(this + 6);
  v3 = -2147024809;
  v4 = (struct IBandWorkArea *)*((_DWORD *)this[7].Ptr + a2);
  v6 = v4;
  if ( v4 )
  {
    (*(void (__thiscall **)(_DWORD, struct IBandWorkArea *))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
    v6 = 0;
    v3 = 0;
    *a3 = v4;
  }
  ReleaseSRWLockShared(this + 6);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  return v3;
}
