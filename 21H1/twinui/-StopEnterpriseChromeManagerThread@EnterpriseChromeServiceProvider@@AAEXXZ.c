/*
 * XREFs of ?StopEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AAEXXZ @ 0x1012309D
 * Callers:
 *     ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AAEJXZ @ 0x10123020 (-EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AAEJXZ.c)
 *     ?UnsubscribeFromServices@EnterpriseChromeServiceProvider@@UAGJPAUIServiceProvider@@@Z @ 0x10239A70 (-UnsubscribeFromServices@EnterpriseChromeServiceProvider@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall EnterpriseChromeServiceProvider::StopEnterpriseChromeManagerThread(
        EnterpriseChromeServiceProvider *this)
{
  int v2; // edx
  void *v3; // ecx
  void *v4; // ecx

  v2 = *((_DWORD *)this + 23);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 16))(*(_DWORD *)(*(_DWORD *)v2 + 16), v2);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 23);
  }
  if ( *((_DWORD *)this + 27) )
  {
    SetEvent(*((HANDLE *)this + 27));
    v3 = (void *)*((_DWORD *)this + 27);
    *((_DWORD *)this + 27) = 0;
    if ( !CAutoHandle_Policy<void *>::IsEmpty(v3) )
      CloseHandle(v4);
  }
  *((_BYTE *)this + 106) = 0;
}
