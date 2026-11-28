/*
 * XREFs of sub_1803F5830 @ 0x1803F5830
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 *     sub_1803F4AD0 @ 0x1803F4AD0 (sub_1803F4AD0.c)
 *     sub_1803F5F08 @ 0x1803F5F08 (sub_1803F5F08.c)
 */

__int64 __fastcall sub_1803F5830(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  int v4; // eax
  int v8; // ebx
  _DWORD v10[6]; // [rsp+30h] [rbp-18h] BYREF

  v4 = dword_180706FE8;
  v8 = -2147418113;
  if ( !dword_180706FE8 )
  {
    v10[0] = 0;
    sub_18003242C(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
      L"DisableProgress",
      0,
      v10);
    v4 = 2 - (v10[0] != 0);
    dword_180706FE8 = v4;
  }
  if ( v4 == 1 )
  {
    return 0;
  }
  else if ( !*(_DWORD *)(a1 + 168) )
  {
    v8 = 0;
    if ( !*(_DWORD *)(a1 + 176) )
    {
      v8 = sub_1803F4AD0((_DWORD *)(a1 + 24), a4 & 9, 0LL, 0LL);
      if ( v8 >= 0 )
      {
        *(_QWORD *)(a1 + 88) = a2;
        *(_DWORD *)(a1 + 132) = a4 & 4;
        return (unsigned int)sub_1803F5F08((void *)(a1 - 8));
      }
    }
  }
  return (unsigned int)v8;
}
