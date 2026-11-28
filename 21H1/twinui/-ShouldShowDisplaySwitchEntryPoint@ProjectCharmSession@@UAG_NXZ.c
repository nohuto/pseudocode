/*
 * XREFs of ?ShouldShowDisplaySwitchEntryPoint@ProjectCharmSession@@UAG_NXZ @ 0x103743D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_ldlll@36 @ 0x103748AD (_WPP_SF_ldlll@36.c)
 */

char __stdcall ProjectCharmSession::ShouldShowDisplaySwitchEntryPoint(ProjectCharmSession *this)
{
  char v1; // bl
  int v2; // edi
  int v3; // eax
  int v5; // [esp+Ch] [ebp-8h] BYREF
  char v6; // [esp+11h] [ebp-3h] BYREF
  char v7; // [esp+12h] [ebp-2h] BYREF
  char v8; // [esp+13h] [ebp-1h] BYREF

  v1 = 0;
  v5 = 0;
  v2 = *((_DWORD *)this + 17);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  v3 = (*(int (__thiscall **)(_DWORD, int, char *, char *, char *, int *))(*(_DWORD *)v2 + 44))(
         *(_DWORD *)(*(_DWORD *)v2 + 44),
         v2,
         &v7,
         &v8,
         &v6,
         &v5);
  if ( v3 < 0 || *((_BYTE *)this + 64) && v7 || v8 )
    v1 = 1;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_ldlll(*((_QWORD *)WPP_GLOBAL_Control + 12), v1, v3, *((_BYTE *)this + 64), v8, v8);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  return v1;
}
