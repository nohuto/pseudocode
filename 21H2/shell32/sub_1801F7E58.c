/*
 * XREFs of sub_1801F7E58 @ 0x1801F7E58
 * Callers:
 *     sub_1801F8B90 @ 0x1801F8B90 (sub_1801F8B90.c)
 *     sub_1801FA670 @ 0x1801FA670 (sub_1801FA670.c)
 *     sub_1801FA908 @ 0x1801FA908 (sub_1801FA908.c)
 *     sub_1801FBD0C @ 0x1801FBD0C (sub_1801FBD0C.c)
 *     sub_1801FC090 @ 0x1801FC090 (sub_1801FC090.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801EEF4C @ 0x1801EEF4C (sub_1801EEF4C.c)
 *     sub_1801F7F60 @ 0x1801F7F60 (sub_1801F7F60.c)
 */

__int64 __fastcall sub_1801F7E58(__int64 a1, unsigned int a2, int a3)
{
  int v3; // edi
  _WORD v6[264]; // [rsp+20h] [rbp-428h] BYREF
  WCHAR Buffer[256]; // [rsp+230h] [rbp-218h] BYREF

  v3 = 0;
  if ( a3 || a2 != dword_180705E5C )
  {
    v3 = sub_180092E30(v6, 260LL, a1 + 132);
    if ( v3 >= 0 )
    {
      sub_1801EEF4C((__int64)v6);
      if ( (unsigned int)sub_1801F7F60(v6, a2) )
      {
        if ( qword_1807055B0 && dword_180705E5C != a2 )
        {
          if ( a2 )
          {
            LoadStringW(hInstance, 0x3124u, Buffer, 256);
            ShutdownBlockReasonCreate(qword_1807055B0, Buffer);
          }
          else
          {
            ShutdownBlockReasonDestroy(qword_1807055B0);
          }
        }
        dword_180705E5C = a2;
        return 0;
      }
    }
  }
  return (unsigned int)v3;
}
