/*
 * XREFs of sub_18056A5A0 @ 0x18056A5A0
 * Callers:
 *     sub_180160AD0 @ 0x180160AD0 (sub_180160AD0.c)
 *     sub_18056F8B0 @ 0x18056F8B0 (sub_18056F8B0.c)
 *     sub_180574790 @ 0x180574790 (sub_180574790.c)
 *     sub_180576040 @ 0x180576040 (sub_180576040.c)
 * Callees:
 *     sub_18004D9C0 @ 0x18004D9C0 (sub_18004D9C0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18056A5A0(void **a1, IID *a2, void **a3)
{
  __int64 v4; // rax
  unsigned int v6; // ebx

  v4 = *(_QWORD *)&a2->Data1 - 0x11D1B52240B96610LL;
  if ( *(_QWORD *)&a2->Data1 == 0x11D1B52240B96610LL )
    v4 = *(_QWORD *)a2->Data4 + 0x180291FF55FF4B4DLL;
  v6 = 0;
  if ( v4 || !a3 )
  {
    return (unsigned int)sub_18004D9C0(a1[5], a2, a3);
  }
  else
  {
    (*((void (__fastcall **)(void **))*a1 + 1))(a1);
    *a3 = a1;
  }
  return v6;
}
