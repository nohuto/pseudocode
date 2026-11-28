/*
 * XREFs of ?ReportError@CProximityShareOperation@@UAGJPAUHSTRING__@@@Z @ 0x104075D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 */

int __userpurge CProximityShareOperation::ReportError@<eax>(
        _DWORD *a1@<ecx>,
        int a2@<edi>,
        int a3@<esi>,
        CProximityShareOperation *this,
        HSTRING string)
{
  int v5; // ebx
  int v6; // esi
  _DWORD *v7; // esi
  int v8; // edi
  PCWSTR StringRawBuffer; // eax
  _DWORD *v11; // [esp+0h] [ebp-4h] BYREF

  v11 = a1;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(
      14,
      (int)WPP_351590b8dbdf38ed1d3802126f011dd2_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25));
  }
  v11 = 0;
  v5 = *((_DWORD *)this + 5);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  v6 = (*(int (__thiscall **)(_DWORD, int, char *, _DWORD **, int, int))(*(_DWORD *)v5 + 24))(
         *(_DWORD *)(*(_DWORD *)v5 + 24),
         v5,
         (char *)this + 24,
         &v11,
         a2,
         a3);
  if ( v6 >= 0 )
  {
    v7 = v11;
    v8 = *v11;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
    v6 = (*(int (__thiscall **)(_DWORD, _DWORD *, PCWSTR))(v8 + 56))(*(_DWORD *)(v8 + 56), v7, StringRawBuffer);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  return v6;
}
