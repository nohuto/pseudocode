/*
 * XREFs of sub_180371E70 @ 0x180371E70
 * Callers:
 *     sub_18037219C @ 0x18037219C (sub_18037219C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18057E01C @ 0x18057E01C (sub_18057E01C.c)
 */

__int64 __fastcall sub_180371E70(__int64 a1, int a2, int a3, __int64 a4, HWND a5, IUnknown *punk, _DWORD *a7)
{
  int v7; // ebx
  HWND v8; // rsi
  char *v11; // rdi
  unsigned int v12; // eax
  unsigned __int64 v13; // rcx
  __int64 v14; // rdx
  HWND phwnd; // [rsp+20h] [rbp-A1h] BYREF
  _QWORD v17[20]; // [rsp+30h] [rbp-91h] BYREF

  v7 = 0;
  v8 = a5;
  phwnd = a5;
  if ( a7 )
    *a7 = 0;
  v11 = 0LL;
  v12 = 0;
  do
  {
    if ( v12 >= 0xA )
      break;
    v13 = (unsigned __int64)v12 << 6;
    if ( a2 == *(_DWORD *)((char *)&unk_1806FE2A0 + v13) && a3 == *(_DWORD *)((char *)&unk_1806FE2A0 + v13 + 4) )
      v11 = (char *)&unk_1806FE2A0 + v13;
    ++v12;
  }
  while ( !v11 );
  if ( !v11 )
    v11 = (char *)&unk_1806FE2A0 + (a3 != 1 ? 0x40 : 0);
  if ( !a5 )
  {
    IUnknown_GetWindow(punk, &phwnd);
    v8 = phwnd;
  }
  LODWORD(v17[0]) = 160;
  memset((char *)v17 + 4, 0, 0x9CuLL);
  v14 = *((_QWORD *)v11 + 6);
  *(_QWORD *)((char *)&v17[1] + 4) = hInstance;
  *(_QWORD *)((char *)v17 + 4) = v8;
  HIDWORD(v17[2]) = 1;
  if ( a3 == 1 )
  {
    LODWORD(v17[3]) = 9 - (v14 != 0);
  }
  else if ( v14 )
  {
    LODWORD(v17[3]) = 0;
  }
  else
  {
    LODWORD(v17[3]) = 32;
    v14 = 0LL;
  }
  *(_QWORD *)((char *)&v17[5] + 4) = *((_QWORD *)v11 + 1);
  *(_QWORD *)((char *)&v17[6] + 4) = *((_QWORD *)v11 + 2);
  HIDWORD(v17[7]) = *((_DWORD *)v11 + 14);
  if ( a3 == 1 )
    v7 = 2;
  v17[8] = v14;
  *(_QWORD *)((char *)&v17[13] + 4) = *((_QWORD *)v11 + 3);
  *(_QWORD *)((char *)&v17[14] + 4) = *((_QWORD *)v11 + 4);
  *(_QWORD *)((char *)&v17[16] + 4) = *((_QWORD *)v11 + 5);
  *(_QWORD *)((char *)&v17[17] + 4) = &sub_180372270;
  *(_QWORD *)((char *)&v17[3] + 4) = 50257LL;
  *(_QWORD *)((char *)&v17[4] + 4) = 65530LL;
  LODWORD(v17[9]) = v7;
  *(_QWORD *)((char *)&v17[12] + 4) = a4;
  return sub_18057E01C(v17, a7, 0LL, 0LL);
}
