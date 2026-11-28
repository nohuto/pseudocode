/*
 * XREFs of sub_18000F05C @ 0x18000F05C
 * Callers:
 *     sub_18000F050 @ 0x18000F050 (sub_18000F050.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000F05C(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 v5; // r10
  int v6; // ebx

  *a3 = 0LL;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    if ( *a2 == -285086839 && a2[1] == 1120623129 && a2[2] == 250711228 && a2[3] == 460965590 )
    {
      *a3 = a1;
    }
    else
    {
      if ( *a2 != -1745392377 || a2[1] != 1096160188 || a2[2] != -1081036407 || a2[3] != -1210457850 )
      {
        if ( (unsigned int)sub_1800981D0(a2, &unk_1806183A8, a3, a2)
          || (unsigned int)sub_1800981D0(v3, &unk_18061F9B8, a3, v4) )
        {
          *a3 = v5;
          v6 = 0;
        }
        else
        {
          v6 = -2147467262;
        }
        if ( v6 < 0 )
          return (unsigned int)v6;
        goto LABEL_14;
      }
      *a3 = a1 + 8;
    }
    v6 = 0;
LABEL_14:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)v6;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, _DWORD *, _QWORD *, _DWORD *))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return 0LL;
}
