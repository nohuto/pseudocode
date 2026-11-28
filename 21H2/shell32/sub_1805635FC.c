/*
 * XREFs of sub_1805635FC @ 0x1805635FC
 * Callers:
 *     sub_180555EA0 @ 0x180555EA0 (sub_180555EA0.c)
 *     sub_180556880 @ 0x180556880 (sub_180556880.c)
 *     sub_1805569C0 @ 0x1805569C0 (sub_1805569C0.c)
 *     sub_180556CB0 @ 0x180556CB0 (sub_180556CB0.c)
 *     sub_1805603D0 @ 0x1805603D0 (sub_1805603D0.c)
 *     sub_1805637E0 @ 0x1805637E0 (sub_1805637E0.c)
 *     sub_180563B50 @ 0x180563B50 (sub_180563B50.c)
 *     sub_180564670 @ 0x180564670 (sub_180564670.c)
 *     sub_18056486C @ 0x18056486C (sub_18056486C.c)
 *     sub_1805653A0 @ 0x1805653A0 (sub_1805653A0.c)
 *     sub_180570600 @ 0x180570600 (sub_180570600.c)
 *     sub_180571A60 @ 0x180571A60 (sub_180571A60.c)
 * Callees:
 *     ILCloneFirst @ 0x180044CD0 (ILCloneFirst.c)
 *     sub_180561620 @ 0x180561620 (sub_180561620.c)
 *     sub_18056355C @ 0x18056355C (sub_18056355C.c)
 */

const ITEMIDLIST *__fastcall sub_1805635FC(__int64 a1, unsigned int a2, int *a3)
{
  const ITEMIDLIST *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdi
  const ITEMIDLIST **v6; // rcx

  v3 = 0LL;
  v4 = sub_18056355C(a1, a2, a3);
  v5 = v4;
  if ( v4 )
  {
    v6 = *(const ITEMIDLIST ***)(v4 + 24);
    if ( v6 )
      v3 = *v6;
    v3 = ILCloneFirst(v3);
    sub_180561620(v5);
  }
  return v3;
}
