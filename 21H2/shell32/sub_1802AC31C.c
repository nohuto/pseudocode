/*
 * XREFs of sub_1802AC31C @ 0x1802AC31C
 * Callers:
 *     sub_1802ABB24 @ 0x1802ABB24 (sub_1802ABB24.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802ABA54 @ 0x1802ABA54 (sub_1802ABA54.c)
 *     sub_1802ACE1C @ 0x1802ACE1C (sub_1802ACE1C.c)
 *     sub_1802AD154 @ 0x1802AD154 (sub_1802AD154.c)
 */

__int64 __fastcall sub_1802AC31C(__int64 a1, HWND a2, int a3, __int64 a4, int a5)
{
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  HWND v10; // rcx
  BOOL v11; // ebp
  HWND DlgItem; // rax
  __int64 v14; // rcx
  WCHAR String; // [rsp+20h] [rbp-28h] BYREF

  v7 = a3 - 1;
  if ( !v7 )
  {
    if ( (unsigned int)sub_1802ACE1C() )
    {
      sub_1802AD154(v14, a2);
      EndDialog(a2, 0LL);
      return 1LL;
    }
    return 0LL;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    sub_1802AD154(a1, a2);
    EndDialog(a2, 1LL);
    return 1LL;
  }
  v9 = v8 - 14146;
  if ( !v9 )
  {
    if ( a5 == 768 )
    {
      v10 = *(HWND *)(a1 + 72);
      String = 1;
      GetDlgItemTextW(v10, 14148, &String, 4);
      v11 = String != 0;
      DlgItem = GetDlgItem(*(HWND *)(a1 + 72), 1);
      EnableWindow(DlgItem, v11);
      *(_DWORD *)(a1 + 56) = 1;
    }
    return 0LL;
  }
  if ( v9 != 2 )
    return 0LL;
  sub_1802ABA54(a1, (__int64)a2);
  return 1LL;
}
