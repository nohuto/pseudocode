/*
 * XREFs of sub_18046C04C @ 0x18046C04C
 * Callers:
 *     sub_180463920 @ 0x180463920 (sub_180463920.c)
 *     sub_180466670 @ 0x180466670 (sub_180466670.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180469CC8 @ 0x180469CC8 (sub_180469CC8.c)
 *     sub_18046A700 @ 0x18046A700 (sub_18046A700.c)
 *     sub_18046AB10 @ 0x18046AB10 (sub_18046AB10.c)
 */

__int64 __fastcall sub_18046C04C(__int64 a1, const WCHAR *a2, __int64 a3, _QWORD *a4, _DWORD *a5)
{
  DWORD v6; // r14d
  DWORD v7; // ebx
  const WCHAR *v8; // r12
  int v9; // esi
  DWORD dwFlagsAndAttributes; // r13d
  HANDLE FileW; // rax
  void *v12; // rbp
  signed int v13; // eax
  unsigned int v14; // edi
  DWORD LastError; // eax
  _QWORD *v16; // r12
  _DWORD *v17; // r13
  __int64 result; // rax
  int v19; // [rsp+40h] [rbp-98h] BYREF
  DWORD v20; // [rsp+44h] [rbp-94h]
  LPCWSTR lpFileName; // [rsp+48h] [rbp-90h]
  _QWORD *v22; // [rsp+50h] [rbp-88h]
  _DWORD *v23; // [rsp+58h] [rbp-80h]
  _BYTE v24[16]; // [rsp+60h] [rbp-78h] BYREF
  _BYTE v25[16]; // [rsp+70h] [rbp-68h] BYREF

  *a4 = -1LL;
  v22 = a4;
  v20 = a3;
  *a5 = 0;
  lpFileName = a2;
  v23 = a5;
  do
  {
    v6 = 1;
    v7 = (*(_DWORD *)(a1 + 172) >> 9) & 2 | 0x80000000;
    if ( (qword_180705B40 & 0x100000) != 0 )
      sub_180085790(a1, &stru_18064A1F0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v24);
    v8 = lpFileName;
    v9 = 0;
    dwFlagsAndAttributes = v20;
    v19 = 0;
    do
    {
      FileW = CreateFileW(v8, v7, v6, 0LL, 3u, dwFlagsAndAttributes, 0LL);
      v12 = FileW;
      if ( FileW == (HANDLE)-1LL )
      {
        LastError = GetLastError();
        if ( LastError )
        {
          if ( (int)LastError > 0 )
            v14 = (unsigned __int16)LastError | 0x80070000;
          else
            v14 = LastError;
        }
        else
        {
          v14 = -2147467259;
        }
        if ( LastError == 5 )
          goto LABEL_20;
        if ( LastError == 32 )
        {
          if ( v6 == 1 )
          {
            v6 = 7;
          }
          else
          {
LABEL_20:
            if ( v7 == 0x80000000 )
              continue;
            v7 = 0x80000000;
          }
          v14 = 1;
          continue;
        }
        if ( LastError == 65 || LastError > 0xDB && (LastError <= 0xDD || LastError == 1920) )
          goto LABEL_20;
      }
      else
      {
        v13 = sub_18046A700(a1, FileW, &v19);
        v9 = v19;
        v14 = v13;
        if ( v13 >= 0 && (v19 & 1) != 0 )
          sub_180469CC8(v12);
      }
    }
    while ( v14 == 1 );
    v16 = v22;
    v17 = v23;
    if ( (qword_180705B40 & 0x100000) != 0 )
      sub_180085790(a1, &stru_18064B730, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v25);
    if ( v12 == (void *)-1LL )
    {
      result = sub_18046AB10(a1, v14, v7, 0LL);
      if ( (_DWORD)result == 2555907 )
        result = v14;
    }
    else
    {
      *v16 = v12;
      result = 0LL;
      *v17 = v9;
    }
  }
  while ( (_DWORD)result == 2555908 );
  return result;
}
