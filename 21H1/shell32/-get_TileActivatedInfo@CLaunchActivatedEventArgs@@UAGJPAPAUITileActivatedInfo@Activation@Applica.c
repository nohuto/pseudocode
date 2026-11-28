/*
 * XREFs of ?get_TileActivatedInfo@CLaunchActivatedEventArgs@@UAGJPAPAUITileActivatedInfo@Activation@ApplicationModel@Windows@@@Z @ 0x69CF10D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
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
