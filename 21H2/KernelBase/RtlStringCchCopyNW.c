/*
 * XREFs of RtlStringCchCopyNW @ 0x180106CA0
 * Callers:
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180010CFC (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     GetTempPath2W @ 0x1800B3F60 (GetTempPath2W.c)
 *     DnsHostnameToComputerNameExW @ 0x18012A080 (DnsHostnameToComputerNameExW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCchCopyNW(_WORD *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned int v4; // r10d
  __int64 v5; // r9
  __int64 v6; // r8
  __int16 v7; // ax
  _WORD *v8; // rax

  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -1073741811;
  if ( (v4 & 0x80000000) != 0 )
  {
    if ( a2 )
      goto LABEL_15;
  }
  else
  {
    if ( a4 > 0x7FFFFFFE )
    {
      v4 = -1073741811;
LABEL_15:
      *a1 = 0;
      return v4;
    }
    if ( a2 )
    {
      v5 = a4 - a2;
      v6 = a3 - (_QWORD)a1;
      do
      {
        if ( !(v5 + a2) )
          break;
        v7 = *(_WORD *)((char *)a1 + v6);
        if ( !v7 )
          break;
        *a1++ = v7;
        --a2;
      }
      while ( a2 );
    }
    v8 = a1 - 1;
    if ( a2 )
      v8 = a1;
    v4 = a2 == 0 ? 0x80000005 : 0;
    *v8 = 0;
  }
  return v4;
}
