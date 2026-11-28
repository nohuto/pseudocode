/*
 * XREFs of sub_1800ACF80 @ 0x1800ACF80
 * Callers:
 *     sub_1800ACF40 @ 0x1800ACF40 (sub_1800ACF40.c)
 *     sub_1800E8A28 @ 0x1800E8A28 (sub_1800E8A28.c)
 * Callees:
 *     sub_1800AD050 @ 0x1800AD050 (sub_1800AD050.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 *__fastcall sub_1800ACF80(__int64 *a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  UUID v5; // [rsp+20h] [rbp-38h] BYREF
  UUID Uuid; // [rsp+30h] [rbp-28h] BYREF

  v2 = sub_180114470(144LL, &unk_180704D38);
  v3 = v2;
  if ( v2 )
  {
    *(_BYTE *)(v2 + 130) = 65;
    Uuid = 0LL;
    UuidCreate(&Uuid);
    v5 = Uuid;
    *(_BYTE *)(v3 + 129) = 17;
    *(_QWORD *)(v3 + 136) = 0x1300000000LL;
    memset((void *)v3, 0, 0x81uLL);
    sub_1800AD050(&v5, 12LL, v3);
    *(_WORD *)(v3 + 16) = 46;
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = v3;
  return a1;
}
