/*
 * XREFs of ?ReportSubmittedBackgroundTask@CProximityShareOperation@@UAGJXZ @ 0x10407700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 */

int __userpurge CProximityShareOperation::ReportSubmittedBackgroundTask@<eax>(
        int a1@<ecx>,
        int a2@<edi>,
        int a3@<esi>,
        CProximityShareOperation *this)
{
  int v4; // ebx
  int v5; // esi
  int v7; // [esp+0h] [ebp-4h] BYREF

  v7 = a1;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(
      12,
      (int)WPP_351590b8dbdf38ed1d3802126f011dd2_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25));
  }
  v7 = 0;
  v4 = *((_DWORD *)this + 5);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  v5 = (*(int (__thiscall **)(_DWORD, int, char *, int *, int, int))(*(_DWORD *)v4 + 24))(
         *(_DWORD *)(*(_DWORD *)v4 + 24),
         v4,
         (char *)this + 24,
         &v7,
         a2,
         a3);
  if ( v5 >= 0 )
    v5 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 44))(*(_DWORD *)(*(_DWORD *)v7 + 44), v7);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  return v5;
}
