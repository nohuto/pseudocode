/*
 * XREFs of ?get_TileActivatedInfo@CLaunchActivatedEventArgs@@UAGJPAPAUITileActivatedInfo@Activation@ApplicationModel@Windows@@@Z @ 0x100C7290
 * Callers:
 *     ?MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UAGJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x100C6FE0 (-MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UAGJPAUIPropertySet@Collections@Foundatio.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CLaunchActivatedEventArgs::get_TileActivatedInfo(
        CLaunchActivatedEventArgs *this,
        struct Windows::ApplicationModel::Activation::ITileActivatedInfo **a2)
{
  struct Windows::ApplicationModel::Activation::ITileActivatedInfo *v2; // ecx

  v2 = (struct Windows::ApplicationModel::Activation::ITileActivatedInfo *)*((_DWORD *)this + 8);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, struct Windows::ApplicationModel::Activation::ITileActivatedInfo *))(*(_DWORD *)v2 + 4))(
      *(_DWORD *)(*(_DWORD *)v2 + 4),
      v2);
    v2 = (struct Windows::ApplicationModel::Activation::ITileActivatedInfo *)*((_DWORD *)this + 8);
  }
  *a2 = v2;
  return 0;
}
