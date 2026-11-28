/*
 * XREFs of ?SetTileFolder@CApplicationTileInformation@@UEAAJPEAUICachedFolderPath@@@Z @ 0x1804256D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CApplicationTileInformation::SetTileFolder(
        CApplicationTileInformation *this,
        __int64 (__fastcall ***a2)(struct ICachedFolderPath *, GUID *, char *))
{
  char *v2; // rbx
  __int64 (__fastcall *v4)(struct ICachedFolderPath *, GUID *, char *); // rdi

  v2 = (char *)this + 40;
  v4 = **a2;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 5);
  return v4((struct ICachedFolderPath *)a2, &GUID_2ef842cd_fe37_4920_bbd1_bb42043db1e4, v2);
}
