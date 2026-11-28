/*
 * XREFs of _McTemplateU0qz_EventWriteTransfer@16 @ 0x69CF4703
 * Callers:
 *     ?_ShellExecuteRegAppWithJobObject@@YGJPBGW4RRA_FLAGS@@PAUIUnknown@@@Z @ 0x69CF42DC (-_ShellExecuteRegAppWithJobObject@@YGJPBGW4RRA_FLAGS@@PAUIUnknown@@@Z.c)
 *     ?_ShellExecuteRegAppWorker@@YGJPBGW4RRA_FLAGS@@PAUIUnknown@@@Z @ 0x69CF45B8 (-_ShellExecuteRegAppWorker@@YGJPBGW4RRA_FLAGS@@PAUIUnknown@@@Z.c)
 * Callees:
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x698CA13D (_McGenEventWrite_EventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall McTemplateU0qz_EventWriteTransfer(
        int a1,
        const EVENT_DESCRIPTOR *a2,
        char a3,
        const unsigned __int16 *a4)
{
  const wchar_t *v5; // edx
  int v6; // ecx
  _BYTE v8[16]; // [esp+8h] [ebp-34h] BYREF
  char *v9; // [esp+18h] [ebp-24h]
  int v10; // [esp+1Ch] [ebp-20h]
  int v11; // [esp+20h] [ebp-1Ch]
  int v12; // [esp+24h] [ebp-18h]
  const wchar_t *v13; // [esp+28h] [ebp-14h]
  int v14; // [esp+2Ch] [ebp-10h]
  int v15; // [esp+30h] [ebp-Ch]
  int v16; // [esp+34h] [ebp-8h]

  v11 = 4;
  v10 = 0;
  v5 = a4;
  v9 = &a3;
  v12 = 0;
  if ( a4 )
    v6 = 2 * wcslen(a4) + 2;
  else
    v6 = 10;
  if ( !a4 )
    v5 = L"NULL";
  v13 = v5;
  v14 = 0;
  v15 = v6;
  v16 = 0;
  return McGenEventWrite_EventWriteTransfer(v6, a2, v6, 3u, (PEVENT_DATA_DESCRIPTOR)v8);
}
