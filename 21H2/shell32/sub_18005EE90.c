/*
 * XREFs of sub_18005EE90 @ 0x18005EE90
 * Callers:
 *     sub_1803FC0E4 @ 0x1803FC0E4 (sub_1803FC0E4.c)
 *     sub_1803FC184 @ 0x1803FC184 (sub_1803FC184.c)
 *     sub_1803FC4F4 @ 0x1803FC4F4 (sub_1803FC4F4.c)
 *     sub_1803FC688 @ 0x1803FC688 (sub_1803FC688.c)
 *     sub_1803FD23C @ 0x1803FD23C (sub_1803FD23C.c)
 *     sub_1803FE2F0 @ 0x1803FE2F0 (sub_1803FE2F0.c)
 *     sub_1803FE3DC @ 0x1803FE3DC (sub_1803FE3DC.c)
 *     sub_1803FE5AC @ 0x1803FE5AC (sub_1803FE5AC.c)
 *     sub_1803FE868 @ 0x1803FE868 (sub_1803FE868.c)
 *     sub_1803FE8A4 @ 0x1803FE8A4 (sub_1803FE8A4.c)
 *     sub_1803FE8E8 @ 0x1803FE8E8 (sub_1803FE8E8.c)
 *     sub_1803FF1F0 @ 0x1803FF1F0 (sub_1803FF1F0.c)
 *     sub_1803FF688 @ 0x1803FF688 (sub_1803FF688.c)
 *     sub_180403D8C @ 0x180403D8C (sub_180403D8C.c)
 *     sub_1804BF00C @ 0x1804BF00C (sub_1804BF00C.c)
 *     sub_1804C52D4 @ 0x1804C52D4 (sub_1804C52D4.c)
 *     sub_1804C57F8 @ 0x1804C57F8 (sub_1804C57F8.c)
 *     sub_1804C7164 @ 0x1804C7164 (sub_1804C7164.c)
 *     sub_1804C75B8 @ 0x1804C75B8 (sub_1804C75B8.c)
 * Callees:
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18005EE90(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_180121778(a1 + 12);
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, v1 + 1);
    if ( qword_180701B38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 16LL))(qword_180701B38);
  }
  return v1;
}
