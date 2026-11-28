/*
 * XREFs of ?FilterExtensionListForAllowedTargets@SharingUI@@AAEJPAUIExtensionList@@PAPAU2@@Z @ 0x1037D35D
 * Callers:
 *     ?_EnumApps@SharingUI@@AAEJPAUIExtensionList@@I0PAVElement@DirectUI@@PAI@Z @ 0x1037ED5D (-_EnumApps@SharingUI@@AAEJPAUIExtensionList@@I0PAVElement@DirectUI@@PAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AAEJPAUIExtensionList@@IPAVElement@DirectUI@@PAPAU2@PAI@Z @ 0x1037EED5 (-_EnumMFUApps@SharingUI@@AAEJPAUIExtensionList@@IPAVElement@DirectUI@@PAPAU2@PAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AAEJPAUIExtensionList@@IPAVElement@DirectUI@@PAI@Z @ 0x1037F02F (-_EnumPinnedApps@SharingUI@@AAEJPAUIExtensionList@@IPAVElement@DirectUI@@PAI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     wistd::function_bool___stdcall(unsigned_short_const__)_::function_bool___stdcall(unsigned_short_const__)___lambda_73c2010936a2a2dc73197fd67d33002a__void_ @ 0x1014A23D (wistd--function_bool___stdcall(unsigned_short_const__)_--function_bool___stdcall(unsigned_short_.c)
 */

int __thiscall SharingUI::FilterExtensionListForAllowedTargets(
        SharingUI *this,
        struct IExtensionList *a2,
        struct IExtensionList **a3)
{
  _DWORD v4[18]; // [esp-4Ch] [ebp-58h] BYREF
  struct IExtensionList **v5; // [esp-4h] [ebp-10h]
  int v6; // [esp+4h] [ebp-8h]

  v5 = a3;
  LOBYTE(v6) = 0;
  wistd::function_bool___stdcall_unsigned_short_const____::function_bool___stdcall_unsigned_short_const______lambda_73c2010936a2a2dc73197fd67d33002a__void_(
    v4,
    v6,
    (int)this);
  return (*(int (__thiscall **)(_DWORD, struct IExtensionList *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, struct IExtensionList **))(*(_DWORD *)a2 + 16))(
           *(_DWORD *)(*(_DWORD *)a2 + 16),
           a2,
           v4[0],
           v4[1],
           v4[2],
           v4[3],
           v4[4],
           v4[5],
           v4[6],
           v4[7],
           v4[8],
           v4[9],
           v4[10],
           v4[11],
           v4[12],
           v4[13],
           v4[14],
           v4[15],
           v4[16],
           v4[17],
           v5);
}
