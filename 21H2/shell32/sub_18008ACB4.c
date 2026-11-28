/*
 * XREFs of sub_18008ACB4 @ 0x18008ACB4
 * Callers:
 *     sub_18008C020 @ 0x18008C020 (sub_18008C020.c)
 *     sub_1802A31D0 @ 0x1802A31D0 (sub_1802A31D0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_18008ACB4(__int64 a1)
{
  const HANDLE *v2; // rdi
  int v3; // ebx
  HANDLE v4; // rcx
  DWORD v5; // eax
  int i; // ebx
  _DWORD *v7; // rcx
  int v8; // eax
  __int64 v9; // rax
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  v2 = (const HANDLE *)(a1 + 120);
  v3 = 0;
  while ( 1 )
  {
    v4 = *v2;
    if ( !*v2 || v3 )
      break;
    v5 = MsgWaitForMultipleObjects(1u, v2, 0, 0x7530u, 0x40u);
    switch ( v5 )
    {
      case 0u:
        goto LABEL_9;
      case 1u:
        PeekMessageW(&Msg, 0LL, 0, 0, 0);
        break;
      case 0x102u:
        for ( i = 0; ; ++i )
        {
          v7 = *(_DWORD **)(a1 + 112);
          v8 = v7 ? *v7 : 0;
          if ( i >= v8 )
            break;
          v9 = sub_180040E20((__int64)v7, i);
          *(_BYTE *)(v9 + 8) = 1;
        }
LABEL_9:
        v3 = 1;
        break;
      case 0xFFFFFFFF:
        goto LABEL_9;
    }
  }
  if ( v4 )
  {
    CloseHandle(v4);
    *v2 = 0LL;
  }
}
