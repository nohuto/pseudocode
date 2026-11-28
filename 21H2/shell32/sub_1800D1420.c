/*
 * XREFs of sub_1800D1420 @ 0x1800D1420
 * Callers:
 *     <none>
 * Callees:
 *     sub_180037F68 @ 0x180037F68 (sub_180037F68.c)
 *     sub_1800B7BAC @ 0x1800B7BAC (sub_1800B7BAC.c)
 *     sub_1800D15C0 @ 0x1800D15C0 (sub_1800D15C0.c)
 *     sub_18011348C @ 0x18011348C (sub_18011348C.c)
 *     sub_1801352F4 @ 0x1801352F4 (sub_1801352F4.c)
 *     sub_18013D02C @ 0x18013D02C (sub_18013D02C.c)
 *     sub_180146350 @ 0x180146350 (sub_180146350.c)
 *     sub_18015084C @ 0x18015084C (sub_18015084C.c)
 *     sub_1804F7914 @ 0x1804F7914 (sub_1804F7914.c)
 *     sub_180589450 @ 0x180589450 (sub_180589450.c)
 *     sub_18058D3E0 @ 0x18058D3E0 (sub_18058D3E0.c)
 */

__int64 __fastcall sub_1800D1420(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v8; // r14
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v11; // di
  bool v12; // bl
  __int64 v14[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+60h] [rbp+18h] BYREF

  v8 = -1LL;
  v14[0] = -1LL;
  switch ( a3 )
  {
    case 0x1Au:
      if ( (unsigned __int8)sub_1801352F4(&unk_180703B78) )
      {
        v9 = 26LL;
        return SHDefWindowProc(a2, v9, a4, a5);
      }
      break;
    case 0x113u:
      switch ( a4 )
      {
        case 1LL:
          sub_18011348C();
          break;
        case 2LL:
          KillTimer(*(HWND *)(a1 + 8), 2uLL);
          v10 = *(_QWORD *)(a1 + 1040);
          v11 = 0;
          if ( v10 )
          {
            v12 = 0;
            v14[0] = 0LL;
            if ( (unsigned int)sub_180037F68(v10, v14) && (int)sub_18058D3E0(v14[0] + 16, &v15) >= 0 )
              v12 = v15 < 0x493E0;
            sub_180589450(v14);
            if ( v12 )
              v11 = 1;
          }
          sub_1800B7BAC(a1 + 48, 0, v11);
          break;
        case 3LL:
          sub_1804F7914();
          break;
        default:
          if ( a4 == 4 && (unsigned __int8)sub_180146350(&unk_180703D58) )
          {
            try
            {
              v15 = sub_18015084C(*(_QWORD *)(a1 + 8), 4LL);
              sub_18013D02C(&v15);
            }
            catch ( ... )
            {
              v15 = -2147418113;
              sub_18013D02C(&v15);
              return v14[0];
            }
          }
          break;
      }
      break;
    case 0x464u:
      --*(_DWORD *)(a1 + 76);
      break;
    case 0x465u:
      sub_1800D15C0(a1 + 48);
      break;
    default:
      v9 = a3;
      return SHDefWindowProc(a2, v9, a4, a5);
  }
  return v8;
}
