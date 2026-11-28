/*
 * XREFs of _McTemplateU0z_EventWriteTransfer@12 @ 0x698CA0C7
 * Callers:
 *     ?OnSearchTextNotify@CWordWheel@@UAGJPBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x698B20C0 (-OnSearchTextNotify@CWordWheel@@UAGJPBG0W4SHELLSEARCHNOTIFY@@@Z.c)
 *     LogAppDefaultMessage__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x698CA187 (LogAppDefaultMessage__lambda_9dfc917611e40fa71eef36bf72b6b014___.c)
 *     ?_ShellExecuteRegAppWithJobObject@@YGJPBGW4RRA_FLAGS@@PAUIUnknown@@@Z @ 0x69CF42DC (-_ShellExecuteRegAppWithJobObject@@YGJPBGW4RRA_FLAGS@@PAUIUnknown@@@Z.c)
 *     ?_ShellExecuteRegAppWorker@@YGJPBGW4RRA_FLAGS@@PAUIUnknown@@@Z @ 0x69CF45B8 (-_ShellExecuteRegAppWorker@@YGJPBGW4RRA_FLAGS@@PAUIUnknown@@@Z.c)
 *     ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UAGXXZ @ 0x69CFBDA0 (-NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UAGXXZ.c)
 * Callees:
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x698CA13D (_McGenEventWrite_EventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall McTemplateU0z_EventWriteTransfer(const unsigned __int16 *a1)
{
  const wchar_t *v1; // edx
  unsigned int v2; // ecx
  _BYTE v4[16]; // [esp+8h] [ebp-24h] BYREF
  const wchar_t *v5; // [esp+18h] [ebp-14h]
  int v6; // [esp+1Ch] [ebp-10h]
  unsigned int v7; // [esp+20h] [ebp-Ch]
  int v8; // [esp+24h] [ebp-8h]

  v1 = a1;
  if ( a1 )
    v2 = 2 * wcslen(a1) + 2;
  else
    v2 = 10;
  if ( !a1 )
    v1 = L"NULL";
  v5 = v1;
  v6 = 0;
  v7 = v2;
  v8 = 0;
  return McGenEventWrite_EventWriteTransfer(v2, 2, v4);
}
