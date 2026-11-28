/*
 * XREFs of sub_1803B07A4 @ 0x1803B07A4
 * Callers:
 *     ?ApplyTo@HardwareAffinity@details@Concurrency@@QEAAXPEAX@Z @ 0x1803B08E0 (-ApplyTo@HardwareAffinity@details@Concurrency@@QEAAXPEAX@Z.c)
 * Callees:
 *     sub_18005EAE0 @ 0x18005EAE0 (sub_18005EAE0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     sub_1800E0E10 @ 0x1800E0E10 (sub_1800E0E10.c)
 *     sub_18010C730 @ 0x18010C730 (sub_18010C730.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803B07A4(_QWORD *a1, __int64 a2)
{
  int v4; // edi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  int *v7; // rax
  int v8; // r15d
  int v9; // esi
  void (__fastcall ***v11)(_QWORD, void *, __int128 *); // [rsp+28h] [rbp-50h] BYREF

  *a1 = 0LL;
  v4 = -2147024882;
  v5 = sub_1800B8AC0(0x40uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[7] = 0LL;
    *v5 = off_1805C6340;
    v5[1] = off_1805C6318;
    v5[2] = off_1805C62F8;
    v5[3] = off_1805C62D8;
    v5[4] = off_1805C62B0;
    *((_DWORD *)v5 + 10) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = *(int **)(a2 + 48);
    if ( !v7 )
      goto LABEL_14;
    v8 = *v7;
    v4 = 0;
    v9 = 0;
    for ( v6[6] = sub_1800C51B0(32, 8);
          v9 < v8;
          v4 = (unsigned int)sub_18005EAE0(*(_QWORD *)(a2 + 48), v9++, &v11)
             ? sub_1800E0E10((__int64)(v6 + 1), v11)
             : -2147467259 )
    {
      if ( v4 )
        break;
    }
    *((_DWORD *)v6 + 11) = *(_DWORD *)(a2 + 44);
    if ( v4 >= 0 )
      *a1 = v6;
    else
LABEL_14:
      sub_18010C730(v6);
  }
  return (unsigned int)v4;
}
