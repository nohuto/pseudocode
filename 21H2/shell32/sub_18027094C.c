/*
 * XREFs of sub_18027094C @ 0x18027094C
 * Callers:
 *     sub_180269664 @ 0x180269664 (sub_180269664.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180538678 @ 0x180538678 (sub_180538678.c)
 */

__int64 __fastcall sub_18027094C(__int64 a1, char **a2, int *a3)
{
  unsigned __int64 v4; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-678h]
  LPVOID pv[2]; // [rsp+30h] [rbp-668h] BYREF
  WCHAR v15[264]; // [rsp+40h] [rbp-658h] BYREF
  WCHAR v16[264]; // [rsp+250h] [rbp-448h] BYREF
  WCHAR Buffer[264]; // [rsp+460h] [rbp-238h] BYREF

  v4 = -1LL;
  *a2 = 0LL;
  *a3 = -1;
  if ( (int)sub_180538678(pv, a3) < 0 )
    goto LABEL_7;
  LoadStringW(hInstance, 0x5B3Cu, Buffer, 260);
  v8 = sub_180093F10((char *)v15, 260LL, (const char *)Buffer, pv[0]);
  if ( v8 >= 0 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( v15[v9] );
    v8 = sub_180086AE0(v7, v6, v15, v9, v13, a2);
  }
  CoTaskMemFree(pv[0]);
  if ( v8 < 0 )
  {
LABEL_7:
    LoadStringW(hInstance, 0x5B4Cu, v16, 260);
    do
      ++v4;
    while ( v16[v4] );
    v8 = sub_180086AE0(v11, v10, v16, v4, v13, a2);
    if ( v8 >= 0 )
      *a3 = Shell_GetCachedImageIndexW(L"shell32.dll", -14, 0);
  }
  return (unsigned int)v8;
}
