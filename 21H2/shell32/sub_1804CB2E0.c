/*
 * XREFs of sub_1804CB2E0 @ 0x1804CB2E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180272228 @ 0x180272228 (sub_180272228.c)
 *     sub_1804CB418 @ 0x1804CB418 (sub_1804CB418.c)
 */

__int64 __fastcall sub_1804CB2E0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  switch ( (_DWORD)a2 )
  {
    case 0x1B:
      return sub_1804CB418(a1, a2, a4);
    case 0x22:
      return sub_1804CB444();
    case 0x3A:
      if ( a4 )
        *(_DWORD *)a4 = 1;
      break;
    case 0x54:
      *(_OWORD *)a4 = 0LL;
      *(_QWORD *)(a4 + 16) = 0LL;
      sub_180272228(a1, (int)&off_1805CED80, 3, 0LL, 0, (IID *)&stru_180623110, (void **)(a4 + 8));
      break;
    case 0x5C:
      *(_DWORD *)a4 = -1;
      *(_DWORD *)(a4 + 4) = 0;
      *(_DWORD *)(a4 + 8) = 0;
      *(_DWORD *)(a4 + 16) = 0;
      *(_DWORD *)(a4 + 12) = 1;
      sub_1804CB418(a1, a2, a4);
      break;
    default:
      return 2147500037LL;
  }
  return 0LL;
}
