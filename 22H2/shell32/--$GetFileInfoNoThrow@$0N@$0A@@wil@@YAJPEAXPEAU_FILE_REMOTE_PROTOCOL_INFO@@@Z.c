/*
 * XREFs of ??$GetFileInfoNoThrow@$0N@$0A@@wil@@YAJPEAXPEAU_FILE_REMOTE_PROTOCOL_INFO@@@Z @ 0x1800C6E60
 * Callers:
 *     _lambda_dff1e4f21de69a328c1312141931a9b9_::operator() @ 0x180124640 (_lambda_dff1e4f21de69a328c1312141931a9b9_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::GetFileInfoNoThrow<13,0>(void *a1, void *a2)
{
  signed int LastError; // eax
  unsigned int v3; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( GetFileInformationByHandleEx(a1, FileRemoteProtocolInfo, a2, 0x74u) )
    return 0LL;
  LastError = GetLastError();
  v3 = LastError;
  if ( LastError > 0 )
    v3 = (unsigned __int16)LastError | 0x80070000;
  result = 2147942487LL;
  if ( v3 != -2147024809 )
  {
    if ( (v3 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A1,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/filesystem.h",
        (const char *)v3);
      return v3;
    }
    return 0LL;
  }
  return result;
}
