/*
 * XREFs of sub_180003FA8 @ 0x180003FA8
 * Callers:
 *     sub_180003E30 @ 0x180003E30 (sub_180003E30.c)
 *     sub_180456B80 @ 0x180456B80 (sub_180456B80.c)
 * Callees:
 *     sub_180005BB0 @ 0x180005BB0 (sub_180005BB0.c)
 *     sub_180006290 @ 0x180006290 (sub_180006290.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180003FA8(__int64 a1, int a2)
{
  UINT v2; // edi
  int v5; // ebx
  __int64 result; // rax
  int v7; // ebx
  int v8; // [rsp+20h] [rbp-438h] BYREF
  WCHAR Buffer[526]; // [rsp+24h] [rbp-434h] BYREF

  v2 = 0;
  if ( *(_QWORD *)(a1 + 64) && a2 )
  {
    v8 = a2;
    memset(Buffer, 0, 0x410uLL);
    v5 = a2 - 1;
    if ( v5 )
    {
      v7 = v5 - 1;
      if ( v7 )
      {
        if ( v7 == 2 )
          v2 = 49874;
      }
      else
      {
        v2 = 49873;
      }
    }
    else
    {
      v2 = 49872;
    }
    LoadStringW(hInstance, v2, Buffer, 260);
    sub_180006290(*(_QWORD *)(a1 + 40), 1LL, &Buffer[260]);
    return sub_180005BB0(*(_QWORD *)(a1 + 64), (unsigned __int16)word_180701B94, &v8, 1044LL);
  }
  return result;
}
