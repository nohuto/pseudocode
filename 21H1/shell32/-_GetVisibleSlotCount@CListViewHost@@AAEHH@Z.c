/*
 * XREFs of ?_GetVisibleSlotCount@CListViewHost@@AAEHH@Z @ 0x6996772B
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AAEJXZ @ 0x6992C6EA (-_PrimeCollection@CListViewHost@@AAEJXZ.c)
 *     _lambda_e5f703d179838a2a0fada36fd7bf7978_::operator() @ 0x6999B08E (_lambda_e5f703d179838a2a0fada36fd7bf7978_--operator().c)
 *     ?GetVisibleItemCount@CListViewHost@@UAGJPAI@Z @ 0x69C025C0 (-GetVisibleItemCount@CListViewHost@@UAGJPAI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CListViewHost::_GetVisibleSlotCount(CListViewHost *this, int a2)
{
  int v2; // esi
  int result; // eax
  int v4; // [esp-8h] [ebp-14h]
  unsigned int v5; // [esp+4h] [ebp-8h] BYREF

  v5 = 0;
  v2 = **((_DWORD **)this + 128);
  v4 = *((_DWORD *)this + 128);
  if ( *((_DWORD *)this + 154) != 4 )
  {
    if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(v2 + 556))(*(_DWORD *)(v2 + 556), v4, &v5) >= 0 )
    {
      result = v5;
      goto LABEL_4;
    }
    goto LABEL_8;
  }
  (*(void (__thiscall **)(_DWORD, int, unsigned int *))(v2 + 304))(*(_DWORD *)(v2 + 304), v4, &v5);
  result = v5;
  if ( !v5 )
LABEL_8:
    result = 100;
LABEL_4:
  if ( !a2 && result < 100 )
    return 100;
  return result;
}
