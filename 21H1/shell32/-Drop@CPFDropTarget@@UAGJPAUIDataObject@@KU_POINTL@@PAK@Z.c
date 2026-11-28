/*
 * XREFs of ?Drop@CPFDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B11270
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x6991CDAE (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Instance@FavoritesTelemetry@@KGPAV1@XZ @ 0x69986441 (-Instance@FavoritesTelemetry@@KGPAV1@XZ.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QAEPAVFavoritesTelemetry@@P6AXXZ@Z @ 0x69A523B1 (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QAEPAVFavoritesTelemetry@@P6AXXZ@Z.c)
 *     ?Shell_Favorites_DragInto_@FavoritesTelemetry@@QBEXPAUIShellItem@@J@Z @ 0x69B11C4C (-Shell_Favorites_DragInto_@FavoritesTelemetry@@QBEXPAUIShellItem@@J@Z.c)
 *     ?_GetFilteredDataObject@CPFDropTarget@@AAEJPAUIDataObject@@PAPAU2@@Z @ 0x69B125EA (-_GetFilteredDataObject@CPFDropTarget@@AAEJPAUIDataObject@@PAPAU2@@Z.c)
 */

int __stdcall CPFDropTarget::Drop(
        CPFDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  CPFDropTarget *v5; // edi
  int FilteredDataObject; // ebx
  struct IShellItem *v7; // esi
  wil::TraceLoggingProvider *v8; // eax
  FavoritesTelemetry *v9; // eax
  unsigned __int8 v11; // [esp-Ch] [ebp-34h]
  unsigned __int64 v12; // [esp-8h] [ebp-30h]
  struct IDataObject *v13; // [esp+14h] [ebp-14h] BYREF
  __int16 v14; // [esp+18h] [ebp-10h] BYREF
  int v15; // [esp+1Ah] [ebp-Eh]
  __int16 v16; // [esp+1Eh] [ebp-Ah]
  int v17; // [esp+20h] [ebp-8h]

  v5 = this;
  *a5 = ~(_BYTE)a3 & 4;
  FilteredDataObject = CPFDropTarget::_GetFilteredDataObject((CPFDropTarget *)a2, a2, &v13);
  if ( FilteredDataObject >= 0 )
  {
    FilteredDataObject = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 2) + 20))(
                           *(_DWORD *)(**((_DWORD **)this + 2) + 20),
                           *((_DWORD *)this + 2));
    if ( FilteredDataObject >= 0 )
    {
      FilteredDataObject = SHSimulateDrop(*((_DWORD *)this + 2), v13, a3, 0, a5);
      if ( FilteredDataObject >= 0 )
      {
        v16 = 0;
        v17 = 0;
        v14 = 10;
        v15 = 15;
        SHChangeNotify(0x4000000, 0x3000u, &v14, 0);
        v5 = this;
      }
      v7 = (struct IShellItem *)*((_DWORD *)v5 + 5);
      v8 = (wil::TraceLoggingProvider *)wil::details::static_lazy<FavoritesTelemetry>::get(_lambda_eda4fde42ecfc1f933f9878650a1cd5d_::_lambda_invoker_cdecl_);
      if ( wil::TraceLoggingProvider::IsEnabled_(v8, v11, v12) )
      {
        v9 = FavoritesTelemetry::Instance();
        FavoritesTelemetry::Shell_Favorites_DragInto_(v9, v7, FilteredDataObject);
      }
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IDataObject *))v13->Release)(v13->Release, v13);
  }
  return FilteredDataObject;
}
