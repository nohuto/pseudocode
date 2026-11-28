/*
 * XREFs of ?FoundItem@CProximityParams@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69ACAC70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetPerceivedType@@YG?AW4tagPERCEIVED@@PAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69A5A1BB (-GetPerceivedType@@YG-AW4tagPERCEIVED@@PAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?_FoundContent@CProximityParams@@AAEXK@Z @ 0x69ACD41B (-_FoundContent@CProximityParams@@AAEXK@Z.c)
 */

int __stdcall CProximityParams::FoundItem(
        CProximityParams *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  int v3; // ecx
  LONG PerceivedType; // eax
  unsigned int v5; // eax

  v3 = *((_DWORD *)this + 3);
  if ( v3 && !(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 32))(*(_DWORD *)(*(_DWORD *)v3 + 32), v3) )
  {
    PerceivedType = GetPerceivedType(a2, (int)a3);
    switch ( PerceivedType )
    {
      case 2:
        v5 = 1024;
        break;
      case 3:
        v5 = 512;
        break;
      case 4:
        v5 = 2048;
        break;
      default:
        return 0;
    }
    CProximityParams::_FoundContent(this, v5);
    return 0;
  }
  return -2147467259;
}
