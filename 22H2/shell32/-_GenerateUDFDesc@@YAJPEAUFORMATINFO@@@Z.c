/*
 * XREFs of ?_GenerateUDFDesc@@YAJPEAUFORMATINFO@@@Z @ 0x18024372C
 * Callers:
 *     ?_EnumFileSystems@CFormatEngine@@AEAAJPEAPEAUFORMATINFO@@PEAK@Z @ 0x1802434CC (-_EnumFileSystems@CFormatEngine@@AEAAJPEAPEAUFORMATINFO@@PEAK@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18001D474 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall _GenerateUDFDesc(const WCHAR *a1)
{
  char *v2; // rbx
  int v3; // eax
  unsigned __int16 v4; // r8
  unsigned int v5; // edx
  HMODULE v6; // rcx
  __int64 v7; // rdx
  void *v9; // [rsp+20h] [rbp-18h]

  v2 = (char *)(a1 + 100);
  v3 = StrCmpICW(a1 + 68, L"UDF");
  v5 = 0;
  if ( v3 )
  {
    *(_QWORD *)v2 = 0LL;
    return v5;
  }
  switch ( a1[1] )
  {
    case 0x102u:
      v7 = 12645LL;
      break;
    case 0x150u:
      v7 = 12646LL;
      break;
    case 0x201u:
      v7 = 12648LL;
      break;
    default:
      v6 = g_hinst;
      if ( a1[1] == 592 )
        v7 = 12649LL;
      else
        v7 = 12642LL;
      return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                             v6,
                             v7,
                             v4,
                             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                             v9,
                             v2);
  }
  v6 = g_hinst;
  return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                         v6,
                         v7,
                         v4,
                         (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                         v9,
                         v2);
}
