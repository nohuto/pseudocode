/*
 * XREFs of ?_HitTestItem@CListViewHost@@AAEHPBUtagPOINT@@H@Z @ 0x69C05104
 * Callers:
 *     ?HitTestItem@CListViewHost@@UAGJPBUtagPOINT@@HPAUtagLCITEM@@@Z @ 0x69C02780 (-HitTestItem@CListViewHost@@UAGJPBUtagPOINT@@HPAUtagLCITEM@@@Z.c)
 *     ?HitTestItem@CListViewHost@@UAGJUtagPOINT@@PAH@Z @ 0x69C027D0 (-HitTestItem@CListViewHost@@UAGJUtagPOINT@@PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CListViewHost::_HitTestItem(HWND *this, const struct tagPOINT *a2, int a3)
{
  int result; // eax
  HWND v5; // ecx
  struct tagPOINT v6; // [esp+8h] [ebp-1Ch] BYREF
  int v7; // [esp+10h] [ebp-14h]
  int v8; // [esp+14h] [ebp-10h]

  if ( !IsWindowVisible(this[121]) )
    return -1;
  v6 = *a2;
  (*(void (__thiscall **)(_DWORD, HWND, struct tagPOINT *))(*(_DWORD *)this[128] + 236))(
    *(_DWORD *)(*(_DWORD *)this[128] + 236),
    this[128],
    &v6);
  if ( (v7 & 0xF3000000) != 0 )
    return -1;
  result = v8;
  if ( v8 != -1 && a3 )
  {
    v5 = this[154];
    if ( v5 == (HWND)6 && (v7 & 0x80u) != 0 )
      return -1;
    if ( (v7 & 0x180) != 0 || (v5 == (HWND)4 || v5 == (HWND)3) && (v7 & 0x600) != 0 )
      return -1;
  }
  return result;
}
