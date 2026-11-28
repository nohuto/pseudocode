/*
 * XREFs of ?FoundItem@CAutoPlayParams@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69ACABF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetPerceivedType@@YG?AW4tagPERCEIVED@@PAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69A5A1BB (-GetPerceivedType@@YG-AW4tagPERCEIVED@@PAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?_FoundContent@CAutoPlayParams@@AAEXK@Z @ 0x69ACD3CC (-_FoundContent@CAutoPlayParams@@AAEXK@Z.c)
 */

int __stdcall CAutoPlayParams::FoundItem(
        CAutoPlayParams *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  int v3; // ecx
  LONG PerceivedType; // eax
  int v5; // esi
  int v6; // ecx
  unsigned int v7; // ecx

  v3 = *((_DWORD *)this + 9);
  if ( !v3
    || (*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 32))(
         *(_DWORD *)(*(_DWORD *)v3 + 32),
         *((_DWORD *)this + 9)) )
  {
    return -2147467259;
  }
  PerceivedType = GetPerceivedType(a2, (int)a3);
  v5 = 0;
  v6 = 0;
  switch ( PerceivedType )
  {
    case 2:
      v6 = 1024;
      break;
    case 3:
      v6 = 512;
      break;
    case 4:
      v6 = 2048;
      break;
  }
  v7 = ~*((_DWORD *)this + 13) & v6;
  if ( v7 )
    CAutoPlayParams::_FoundContent(this, v7);
  return v5;
}
