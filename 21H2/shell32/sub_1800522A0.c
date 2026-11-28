/*
 * XREFs of sub_1800522A0 @ 0x1800522A0
 * Callers:
 *     sub_18005223C @ 0x18005223C (sub_18005223C.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180052358 @ 0x180052358 (sub_180052358.c)
 *     sub_18028FC04 @ 0x18028FC04 (sub_18028FC04.c)
 *     sub_180290164 @ 0x180290164 (sub_180290164.c)
 */

__int64 sub_1800522A0()
{
  _QWORD *v0; // rsi
  unsigned int v1; // ebx
  int v2; // ebp
  unsigned int v3; // edi
  int *v4; // rax
  int v5; // r14d
  int i; // r15d
  bool v7; // zf
  unsigned int v8; // eax
  int v10; // edx
  int v11; // edi
  __int64 v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // edx
  int v17; // r9d

  v0 = qword_180702440;
  v1 = 0;
  v2 = 0;
  v3 = 0;
  v4 = (int *)*((_QWORD *)qword_180702440 + 5);
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0;
  for ( i = 0; i < v5; v3 = v8 )
  {
    v7 = (*(_BYTE *)sub_180040E20(v0[5], i) & 3) == 0;
    v8 = v3 + 1;
    if ( v7 )
      v8 = v3;
    ++i;
  }
  if ( (signed int)v3 > *(_DWORD *)Global_WindowsStorage_MaxIcons() )
  {
    v2 = sub_180290164(v0, 0LL, v3);
    v10 = 7 * *(_DWORD *)Global_WindowsStorage_MaxIcons() / 10;
    if ( (int)(v3 - v2) > v10 )
      v2 += sub_180290164(v0, 1LL, v3 - v2 - v10);
    if ( (signed int)(v3 - v2) > *(_DWORD *)Global_WindowsStorage_MaxIcons() )
    {
      v11 = 0;
      v12 = 0LL;
      do
      {
        Global_WindowsStorage_MaxIcons();
        v15 = Global_WindowsStorage_Untyped_rgshil(v14, v13);
        sub_18028FC04((_DWORD)v0, v16, *(_QWORD *)(v12 + v15), v17, v11++);
        v12 += 8LL;
      }
      while ( v11 < 6 );
    }
  }
  sub_180052358(v0, v0 + 1);
  sub_180052358(v0, v0 + 3);
  LOBYTE(v1) = v2 > 0;
  return v1;
}
