/*
 * XREFs of sub_1800ABD30 @ 0x1800ABD30
 * Callers:
 *     sub_180044BA0 @ 0x180044BA0 (sub_180044BA0.c)
 *     sub_180098870 @ 0x180098870 (sub_180098870.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_0 @ 0x1800AB9E0 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_0.c)
 * Callees:
 *     sub_180212C50 @ 0x180212C50 (sub_180212C50.c)
 *     sub_18023B1A8 @ 0x18023B1A8 (sub_18023B1A8.c)
 *     sub_1802A0E30 @ 0x1802A0E30 (sub_1802A0E30.c)
 *     sub_1802A0EB0 @ 0x1802A0EB0 (sub_1802A0EB0.c)
 *     sub_1802A2AC8 @ 0x1802A2AC8 (sub_1802A2AC8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800ABD30(__int64 a1, int a2)
{
  __int64 v3; // rdi
  HANDLE FileW; // rbx
  char *v5; // rcx
  DWORD LastError; // ebx
  int v8; // ecx
  void *retaddr; // [rsp+68h] [rbp+0h]

  v3 = a1 - 32;
  FileW = CreateFileW(*(LPCWSTR *)(a1 + 2272), 1u, 7u, 0LL, 3u, 0x42000000u, 0LL);
  v5 = *(char **)(a1 + 160);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    sub_18023B1A8(v5);
  *(_QWORD *)(a1 + 160) = FileW;
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
LABEL_4:
    LastError = 0;
    goto LABEL_5;
  }
  LastError = GetLastError();
  *(_DWORD *)(a1 + 104) = LastError;
  if ( !(unsigned __int8)sub_1802A2AC8(LastError) )
  {
    if ( LastError )
    {
      LastError = sub_180212C50(
                    retaddr,
                    4643LL,
                    "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
                    LastError);
      goto LABEL_5;
    }
    goto LABEL_4;
  }
  if ( v8 > 0 )
    LastError = (unsigned __int16)LastError | 0x80070000;
LABEL_5:
  if ( !a2 && *(_DWORD *)(v3 + 168) != -1 )
  {
    sub_1802A0E30(v3);
    sub_1802A0EB0(v3);
  }
  return LastError;
}
