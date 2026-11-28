/*
 * XREFs of sub_180375FCC @ 0x180375FCC
 * Callers:
 *     sub_1803729C0 @ 0x1803729C0 (sub_1803729C0.c)
 *     sub_180372B40 @ 0x180372B40 (sub_180372B40.c)
 *     sub_18037355C @ 0x18037355C (sub_18037355C.c)
 *     sub_180374840 @ 0x180374840 (sub_180374840.c)
 *     sub_180374E60 @ 0x180374E60 (sub_180374E60.c)
 *     sub_180375860 @ 0x180375860 (sub_180375860.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     sub_1800FE1DC @ 0x1800FE1DC (sub_1800FE1DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HANDLE __fastcall sub_180375FCC(__int64 a1, DWORD a2, DWORD a3)
{
  __int64 v5; // rcx
  unsigned __int16 *v6; // rbx
  __int64 v7; // rcx
  WCHAR *v8; // r9
  WCHAR v9; // ax
  bool v10; // zf
  WCHAR *v11; // rax
  WCHAR *v12; // rcx
  WCHAR FileName[56]; // [rsp+40h] [rbp-98h] BYREF

  if ( sub_1800ABDEC(a1) )
  {
    sub_180092E30(FileName, 50LL, *(_QWORD *)(*(_QWORD *)(v5 + 576) + 8LL));
LABEL_4:
    FileName[48] = 0;
    return CreateFileW(FileName, a2, a3, 0LL, 3u, 0, 0LL);
  }
  v6 = (unsigned __int16 *)(v5 + 52);
  if ( (unsigned int)sub_1800FE1DC(v5 + 52, FileName) )
    goto LABEL_4;
  v7 = 50LL;
  v8 = FileName;
  do
  {
    if ( v7 == -2147483596 )
      break;
    v9 = *(WCHAR *)((char *)v8 + (char *)&qword_180651A18 - (char *)FileName);
    if ( !v9 )
      break;
    *v8++ = v9;
    --v7;
  }
  while ( v7 );
  v10 = v7 == 0;
  v11 = v8 - 1;
  v12 = (WCHAR *)*v6;
  if ( !v10 )
    v11 = v8;
  *v11 = 0;
  FileName[4] = (unsigned __int16)CharUpperW(v12);
  return CreateFileW(FileName, a2, a3, 0LL, 3u, 0, 0LL);
}
