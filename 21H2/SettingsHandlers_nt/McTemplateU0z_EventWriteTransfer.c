/*
 * XREFs of McTemplateU0z_EventWriteTransfer @ 0x1802052D8
 * Callers:
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18020596C (-LogError@CProviderUtils@@SAXJI@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x1800AB3DC (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0z_EventWriteTransfer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  int v4; // ecx
  const WCHAR *v5; // rax
  _BYTE v7[16]; // [rsp+30h] [rbp-38h] BYREF
  const WCHAR *v8; // [rsp+40h] [rbp-28h]
  int v9; // [rsp+48h] [rbp-20h]
  int v10; // [rsp+4Ch] [rbp-1Ch]

  if ( a3 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( *(_WORD *)(a3 + 2 * v3) );
    v4 = 2 * v3 + 2;
  }
  else
  {
    v4 = 10;
  }
  v9 = v4;
  v10 = 0;
  v5 = L"NULL";
  if ( a3 )
    v5 = (const WCHAR *)a3;
  v8 = v5;
  return McGenEventWrite_EventWriteTransfer(
           Microsoft_Windows_Security_SPP_UX_GenuineCenter_Context,
           &Security_SPP_UX_GC_LogError,
           a3,
           2u,
           (PEVENT_DATA_DESCRIPTOR)v7);
}
