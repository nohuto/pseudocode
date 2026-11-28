/*
 * XREFs of ??$IUnknown_SetT@UIShellItem@@U1@@CPickerParameters@@SGXPAPAUIShellItem@@PAU1@@Z @ 0x103292EC
 * Callers:
 *     ?CopyTo@CPickerParameters@@SGJABUPICKER_PARAMETERS@@PAU2@@Z @ 0x1032B62F (-CopyTo@CPickerParameters@@SGJABUPICKER_PARAMETERS@@PAU2@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 */

int __fastcall CPickerParameters::IUnknown_SetT<IShellItem,IShellItem>(int *a1, int a2)
{
  int result; // eax

  if ( *a1 != a2 )
  {
    result = SafeRelease<IImageList2>(a1);
    if ( a2 )
    {
      result = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
      *a1 = a2;
    }
  }
  return result;
}
