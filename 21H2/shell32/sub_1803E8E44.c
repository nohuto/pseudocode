/*
 * XREFs of sub_1803E8E44 @ 0x1803E8E44
 * Callers:
 *     sub_1803E9634 @ 0x1803E9634 (sub_1803E9634.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char __fastcall sub_1803E8E44(__int64 a1)
{
  __int64 v2; // rax
  unsigned __int16 *v3; // rdx
  __int64 v4; // r8
  int v5; // r9d
  int v6; // ecx
  _QWORD v8[3]; // [rsp+0h] [rbp-28h]

  v8[0] = L"Windows.menubar";
  v8[1] = L"Windows.previewpane";
  v8[2] = L"Windows.readingpane";
  v2 = 0LL;
  while ( 1 )
  {
    v3 = (unsigned __int16 *)v8[v2];
    v4 = a1 - (_QWORD)v3;
    do
    {
      v5 = *(unsigned __int16 *)((char *)v3 + v4);
      v6 = *v3 - v5;
      if ( v6 )
        break;
      ++v3;
    }
    while ( v5 );
    if ( !v6 )
      break;
    if ( (unsigned __int64)++v2 >= 3 )
      return 0;
  }
  return 1;
}
