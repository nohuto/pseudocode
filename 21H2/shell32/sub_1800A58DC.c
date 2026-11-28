/*
 * XREFs of sub_1800A58DC @ 0x1800A58DC
 * Callers:
 *     sub_1800A4230 @ 0x1800A4230 (sub_1800A4230.c)
 *     sub_18031EDE8 @ 0x18031EDE8 (sub_18031EDE8.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004B5B8 @ 0x18004B5B8 (sub_18004B5B8.c)
 *     sub_18004CF84 @ 0x18004CF84 (sub_18004CF84.c)
 *     sub_18006A78C @ 0x18006A78C (sub_18006A78C.c)
 *     sub_1800A5A30 @ 0x1800A5A30 (sub_1800A5A30.c)
 *     sub_180202D24 @ 0x180202D24 (sub_180202D24.c)
 */

__int64 __fastcall sub_1800A58DC(__int64 a1, int a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 v6; // r8
  __int64 v7; // rax

  v3 = 0;
  if ( (a2 || (int)sub_1800A5A30(a1 + 128, a3, 0LL, L"Extended", 0LL, 0LL, 0LL) < 0)
    && ((int)sub_1800A5A30(a1 + 128, a3, 0LL, L"OnlyInBrowserWindow", 0LL, 0LL, 0LL) < 0
     || (int)sub_18006A78C(*(IUnknown **)(a1 + 72), &SID_SInPlaceBrowser) >= 0) )
  {
    if ( (int)sub_1800A5A30(a1 + 128, a3, 0LL, L"OnlyInTabWindow", 0LL, 0LL, 0LL) >= 0 )
    {
      LOBYTE(v6) = 3;
      sub_180202D24(&unk_180705E60, 0LL, v6);
    }
    else if ( (int)sub_1800A5A30(a1 + 128, a3, 0LL, L"ProgrammaticAccessOnly", 0LL, 0LL, 0LL) < 0 )
    {
      v7 = sub_180040E20(*(_QWORD *)(a1 + 128), a3);
      if ( StrCmpICW((LPCWSTR)(v7 + 16), L"printto") )
      {
        if ( !GetSystemMetrics(67) || !sub_18004B5B8(a1, a3, (__int64)L"HideInSafeMode") )
        {
          if ( (unsigned int)sub_18004CF84((_QWORD *)a1, a3) )
            return 1;
        }
      }
    }
  }
  return v3;
}
