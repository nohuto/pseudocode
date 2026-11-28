/*
 * XREFs of _McTemplateU0zq_EtwEventWriteTransfer@16 @ 0x69B09BA8
 * Callers:
 *     ?Eval@CTaskCondition@@UAGJPAW4tagCACHEDTASKCONDITION@@HPAH@Z @ 0x698A8650 (-Eval@CTaskCondition@@UAGJPAW4tagCACHEDTASKCONDITION@@HPAH@Z.c)
 *     ?OnError@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGW4__MIDL_IWindowsStoreInstallProgress_0001@@J@Z @ 0x69BDFAF0 (-OnError@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGW4__MIDL_.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall McTemplateU0zq_EtwEventWriteTransfer(
        int a1,
        const EVENT_DESCRIPTOR *a2,
        const unsigned __int16 *a3,
        char a4)
{
  const wchar_t *v5; // edx
  int v6; // ecx
  _BYTE v8[16]; // [esp+8h] [ebp-34h] BYREF
  const wchar_t *v9; // [esp+18h] [ebp-24h]
  int v10; // [esp+1Ch] [ebp-20h]
  int v11; // [esp+20h] [ebp-1Ch]
  int v12; // [esp+24h] [ebp-18h]
  char *v13; // [esp+28h] [ebp-14h]
  int v14; // [esp+2Ch] [ebp-10h]
  int v15; // [esp+30h] [ebp-Ch]
  int v16; // [esp+34h] [ebp-8h]

  v5 = a3;
  if ( a3 )
    v6 = 2 * wcslen(a3) + 2;
  else
    v6 = 10;
  if ( !a3 )
    v5 = L"NULL";
  v9 = v5;
  v13 = &a4;
  v10 = 0;
  v11 = v6;
  v12 = 0;
  v14 = 0;
  v15 = 4;
  v16 = 0;
  return McGenEventWrite_EtwEventWriteTransfer(v6, a2, v6, 3u, (PEVENT_DATA_DESCRIPTOR)v8);
}
