/*
 * XREFs of sub_1803E033C @ 0x1803E033C
 * Callers:
 *     sub_1803DF238 @ 0x1803DF238 (sub_1803DF238.c)
 * Callees:
 *     sub_1803E1798 @ 0x1803E1798 (sub_1803E1798.c)
 */

__int64 __fastcall sub_1803E033C(__int64 a1, int a2)
{
  unsigned int v4; // edi
  unsigned int v5; // esi
  unsigned __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebp
  int i; // ebx
  int v11; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  v5 = 160 - SendMessageW(*(HWND *)(a1 + 56), 0x400u, 0LL, 0LL);
  if ( v5 == dword_180705F4C )
  {
    v6 = -(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFFCuLL;
LABEL_5:
    v7 = *(int *)((char *)&dword_180705F30[7] + v6);
    goto LABEL_12;
  }
  if ( v5 == dword_180705F48 )
  {
    v6 = -(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFF8uLL;
    goto LABEL_5;
  }
  if ( v5 == HIDWORD(qword_180705F40) )
  {
    v7 = *(int *)((char *)&dword_180705F30[6] + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  else
  {
    v7 = qword_180705F40;
    if ( v5 == (_DWORD)qword_180705F40 )
    {
      v7 = *(int *)((char *)&dword_180705F30[5] + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFF8uLL));
    }
    else if ( v5 > dword_180705F3C || a2 )
    {
      goto LABEL_14;
    }
  }
LABEL_12:
  if ( v7 != -1 )
  {
    v8 = 160 - v7;
    v4 = 1;
    SendMessageW(*(HWND *)(a1 + 56), 0x405u, 1uLL, 160 - v7);
    sub_1803E1798(a1, v8, 0LL, 0LL);
    return v4;
  }
LABEL_14:
  v11 = 0;
  for ( i = v5 + (a2 != 0 ? 1 : -1); i <= 160; i += a2 != 0 ? 1 : -1 )
  {
    if ( i < 0 )
    {
      i = 0;
      goto LABEL_22;
    }
    sub_1803E1798(a1, (unsigned int)(160 - i), 0LL, &v11);
    if ( v11 )
      goto LABEL_22;
  }
  i = 160;
LABEL_22:
  if ( i != v5 )
  {
    v4 = 1;
    SendMessageW(*(HWND *)(a1 + 56), 0x405u, 1uLL, 160 - i);
  }
  return v4;
}
