/*
 * XREFs of ?GetTypeFromExtension@@YGJPBGPAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x69B94853
 * Callers:
 *     ?EjectByPath@CElevatableDiscImageMount@@UAGJPBG@Z @ 0x69B94120 (-EjectByPath@CElevatableDiscImageMount@@UAGJPBG@Z.c)
 *     ?EjectDiscImageWithElevation@@YGJPBGPAUHWND__@@@Z @ 0x69B941F0 (-EjectDiscImageWithElevation@@YGJPBGPAUHWND__@@@Z.c)
 *     ?GetDiskInformation@@YGJPAXPAUDISK_INFORMATION@@@Z @ 0x69B9438A (-GetDiskInformation@@YGJPAXPAUDISK_INFORMATION@@@Z.c)
 *     ?GetTypeFromItem@@YGJPAUIShellItem@@PAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x69B948C0 (-GetTypeFromItem@@YGJPAUIShellItem@@PAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall GetTypeFromExtension(const wchar_t *a1, _DWORD *a2)
{
  int v4; // ebx

  v4 = 0;
  if ( __o__wcsicmp(a1, L".iso") )
  {
    if ( __o__wcsicmp(a1, L".img") )
    {
      if ( __o__wcsicmp(a1, L".vhd") && __o__wcsicmp(a1, L".vhdx") )
        return -2147023266;
      else
        *a2 |= 4u;
    }
    else
    {
      *a2 |= 2u;
    }
  }
  else
  {
    *a2 |= 1u;
  }
  return v4;
}
