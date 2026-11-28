/*
 * XREFs of ?ForwardMessage@CZOrderManager@@UEAAJPEAUHWND__@@I_K_J@Z @ 0x1800C9AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?ZOrderManager_GetForwardedMessage@@YAJPEAI@Z @ 0x1800C9B6C (-ZOrderManager_GetForwardedMessage@@YAJPEAI@Z.c)
 *     DSA_GetItem @ 0x1800CAE70 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CZOrderManager::ForwardMessage(CZOrderManager *this, HWND a2, int a3, __int64 a4, __int64 a5)
{
  int ForwardedMessage; // ebp
  _DWORD *v10; // rax
  int v11; // edi
  int i; // ebx
  struct _DSA *v14; // rcx
  HWND pitem; // [rsp+20h] [rbp-68h] BYREF
  LPARAM lParam; // [rsp+28h] [rbp-60h] BYREF
  int v17; // [rsp+30h] [rbp-58h]
  int v18; // [rsp+34h] [rbp-54h]
  __int64 v19; // [rsp+38h] [rbp-50h]
  __int64 v20; // [rsp+40h] [rbp-48h]
  __int128 v21; // [rsp+48h] [rbp-40h]

  ForwardedMessage = ZOrderManager_GetForwardedMessage((unsigned int *)&pitem);
  if ( ForwardedMessage >= 0 )
  {
    v18 = 0;
    v10 = (_DWORD *)*((_QWORD *)this + 2);
    lParam = (LPARAM)a2;
    v17 = a3;
    v19 = a4;
    v20 = a5;
    v21 = 0LL;
    v11 = v10 ? *v10 : 0;
    for ( i = 0; i < v11; ++i )
    {
      v14 = (struct _DSA *)*((_QWORD *)this + 2);
      pitem = 0LL;
      if ( DSA_GetItem(v14, i, &pitem) && pitem != a2 )
        SendMessageW(pitem, CZOrderManager::s_uForwardMessage, 0LL, (LPARAM)&lParam);
    }
  }
  return (unsigned int)ForwardedMessage;
}
