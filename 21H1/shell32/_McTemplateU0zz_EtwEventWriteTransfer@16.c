/*
 * XREFs of _McTemplateU0zz_EtwEventWriteTransfer@16 @ 0x69ABBBC7
 * Callers:
 *     _QueryUserAssocAndVerifyHash@16 @ 0x69923AEB (_QueryUserAssocAndVerifyHash@16.c)
 *     _TryToResetToRecommendedApp@12 @ 0x6995577C (_TryToResetToRecommendedApp@12.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall McTemplateU0zz_EtwEventWriteTransfer(
        int a1,
        const EVENT_DESCRIPTOR *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  const wchar_t *v5; // edx
  int v6; // esi
  int v7; // ecx
  const wchar_t *v8; // edx
  _BYTE v10[16]; // [esp+10h] [ebp-34h] BYREF
  const wchar_t *v11; // [esp+20h] [ebp-24h]
  int v12; // [esp+24h] [ebp-20h]
  int v13; // [esp+28h] [ebp-1Ch]
  int v14; // [esp+2Ch] [ebp-18h]
  const wchar_t *v15; // [esp+30h] [ebp-14h]
  int v16; // [esp+34h] [ebp-10h]
  int v17; // [esp+38h] [ebp-Ch]
  int v18; // [esp+3Ch] [ebp-8h]

  v5 = a3;
  v6 = 10;
  if ( a3 )
    v7 = 2 * wcslen(a3) + 2;
  else
    v7 = 10;
  if ( !a3 )
    v5 = L"NULL";
  v11 = v5;
  v8 = a4;
  v12 = 0;
  v13 = v7;
  v14 = 0;
  if ( a4 )
  {
    v7 = wcslen(a4);
    v6 = 2 * v7 + 2;
  }
  else
  {
    v8 = L"NULL";
  }
  v15 = v8;
  v16 = 0;
  v17 = v6;
  v18 = 0;
  return McGenEventWrite_EtwEventWriteTransfer(v7, a2, v7, 3u, (PEVENT_DATA_DESCRIPTOR)v10);
}
