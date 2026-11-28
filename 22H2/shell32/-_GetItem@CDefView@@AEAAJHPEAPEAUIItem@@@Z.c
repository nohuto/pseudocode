/*
 * XREFs of ?_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z @ 0x18021BA50
 * Callers:
 *     ?GetItem@CDefView@@UEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x180209AD0 (-GetItem@CDefView@@UEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SelectItem@CDefView@@UEAAJHK@Z @ 0x180212040 (-SelectItem@CDefView@@UEAAJHK@Z.c)
 *     ?_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z @ 0x18021AA38 (-_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::_GetItem(CDefView *this, __int64 a2, struct IItem **a3)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 152);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, __int64, struct IItem **))(*(_QWORD *)v3 + 264LL))(v3, a2, a3);
  *a3 = 0LL;
  return 2147500037LL;
}
