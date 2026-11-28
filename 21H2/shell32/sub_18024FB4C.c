/*
 * XREFs of sub_18024FB4C @ 0x18024FB4C
 * Callers:
 *     sub_18024FFA4 @ 0x18024FFA4 (sub_18024FFA4.c)
 *     SHELL32_971 @ 0x180250390 (SHELL32_971.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180235C0C @ 0x180235C0C (sub_180235C0C.c)
 *     sub_18024F394 @ 0x18024F394 (sub_18024F394.c)
 *     sub_18024F8E0 @ 0x18024F8E0 (sub_18024F8E0.c)
 *     sub_18025DB40 @ 0x18025DB40 (sub_18025DB40.c)
 */

void __fastcall sub_18024FB4C(_WORD *a1, unsigned int a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v5; // rbp
  _DWORD *v9; // rax
  signed int v10; // ebx
  __int64 v11; // rcx
  WCHAR *v12; // rdx
  WCHAR v13; // ax
  WCHAR *v14; // rax
  WCHAR v15[40]; // [rsp+20h] [rbp-2F8h] BYREF
  char v16[608]; // [rsp+70h] [rbp-2A8h] BYREF

  v5 = a2;
  *a1 = 0;
  memset(v15, 0, sizeof(v15));
  memset(v16, 0, 0x258uLL);
  if ( a5 )
  {
    sub_18024F394();
    if ( !*(_DWORD *)Global_WindowsStorage_iUseLinkPrefix() )
      goto LABEL_7;
    if ( *(int *)Global_WindowsStorage_iUseLinkPrefix() > 0 && *(int *)Global_WindowsStorage_iUseLinkPrefix() < 30 )
    {
      v9 = (_DWORD *)Global_WindowsStorage_iUseLinkPrefix();
      ++*v9;
      sub_18024F8E0();
    }
  }
  v10 = 0;
  if ( a5 )
  {
    sub_180235C0C(0, v15, 0x28u);
    goto LABEL_15;
  }
LABEL_7:
  v11 = 40LL;
  v12 = v15;
  do
  {
    if ( v11 == -2147483606 )
      break;
    v13 = *(WCHAR *)((char *)v12 + (char *)L"%s.lnk" - (char *)v15);
    if ( !v13 )
      break;
    *v12++ = v13;
    --v11;
  }
  while ( v11 );
  v14 = v12 - 1;
  if ( v11 )
    v14 = v12;
  v10 = v11 == 0 ? 0x8007007A : 0;
  *v14 = 0;
LABEL_15:
  if ( v10 >= 0 && (int)sub_180093F10(v16, 300LL, (const char *)v15, a3) >= 0 )
  {
    sub_18025DB40(a4, v16);
    sub_180092E30(a1, v5, (__int64)v16);
  }
}
