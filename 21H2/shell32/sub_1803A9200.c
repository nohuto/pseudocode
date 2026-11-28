/*
 * XREFs of sub_1803A9200 @ 0x1803A9200
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013A48 @ 0x180013A48 (sub_180013A48.c)
 *     sub_180013C5C @ 0x180013C5C (sub_180013C5C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180296BF8 @ 0x180296BF8 (sub_180296BF8.c)
 *     sub_1802D513C @ 0x1802D513C (sub_1802D513C.c)
 *     sub_18038D148 @ 0x18038D148 (sub_18038D148.c)
 *     sub_1803A7D28 @ 0x1803A7D28 (sub_1803A7D28.c)
 *     sub_1803A906C @ 0x1803A906C (sub_1803A906C.c)
 *     sub_1804B0DFC @ 0x1804B0DFC (sub_1804B0DFC.c)
 *     sub_1805316D4 @ 0x1805316D4 (sub_1805316D4.c)
 *     sub_18057D460 @ 0x18057D460 (sub_18057D460.c)
 *     sub_18057D5DC @ 0x18057D5DC (sub_18057D5DC.c)
 */

__int64 __fastcall sub_1803A9200(IDataObject *a1, unsigned int (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  int v6; // ebx
  _DWORD *v7; // rdi
  _DWORD *v8; // rsi
  HGLOBAL *v9; // r15
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r14
  LPITEMIDLIST v13; // rax
  LPITEMIDLIST v14; // r14
  LPVOID lpMem[2]; // [rsp+20h] [rbp-69h] BYREF
  _QWORD v17[14]; // [rsp+30h] [rbp-59h] BYREF

  if ( sub_1803A7D28(a1) )
  {
    lpMem[0] = 0LL;
    v6 = sub_1803A906C(lpMem);
    if ( v6 >= 0 )
    {
      memset(v17, 0, 0x68uLL);
      v7 = lpMem[0];
      v17[1] = hInstance;
      v17[0] = 0x8000000068LL;
      v17[7] = sub_18038D000;
      v17[6] = lpMem[0];
      v6 = sub_1802D513C((__int64)lpMem[0], lpMem);
      if ( v6 < 0 )
        goto LABEL_24;
      v8 = lpMem[0];
      v9 = (HGLOBAL *)((char *)lpMem[0] + 640);
      v6 = sub_1805316D4(a1, (char *)lpMem[0] + 640);
      if ( v6 >= 0 )
      {
        v6 = sub_18038D148((__int64)v7);
        if ( v6 >= 0 )
        {
          if ( v8[164] )
          {
            v17[5] = sub_1803A8C50;
            v10 = 1042LL;
          }
          else
          {
            v17[5] = sub_1803A8E90;
            if ( v7[325] )
            {
              if ( v7[2] )
                v10 = 1098LL;
              else
                v10 = v7[296] != 0 ? 1048LL : 1044LL;
            }
            else
            {
              v10 = 1041LL;
            }
          }
          v17[2] = v10;
          v11 = sub_18057D460(v17);
          v12 = v11;
          if ( v11 )
          {
            if ( a2(v11, a3) )
            {
              v6 = 0;
              if ( !v8[164] )
              {
                v13 = sub_180296BF8(*v9, 0);
                v14 = v13;
                if ( v13 )
                {
                  if ( (unsigned int)sub_1804B0DFC(v13) )
                    v6 = 2;
                  CoTaskMemFree(v14);
                }
              }
            }
            else
            {
              sub_18057D5DC(v12);
            }
          }
          else
          {
            v6 = -2147024882;
          }
        }
      }
      sub_180013C5C(v8);
      if ( v6 < 0 )
LABEL_24:
        sub_180013A48((__int64)v7);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v6;
}
