/*
 * XREFs of sub_1803CC54C @ 0x1803CC54C
 * Callers:
 *     sub_1803CD1A0 @ 0x1803CD1A0 (sub_1803CD1A0.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1803CC54C(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)a1 = off_1805E3940;
  *(_QWORD *)(a1 + 8) = off_1805E3910;
  *(_QWORD *)(a1 + 16) = off_1805E38C0;
  v2 = *(void **)(a1 + 32);
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1803CD830, 0LL);
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 40) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 96LL))(*(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 56));
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 16LL))(*(_QWORD *)(a1 + 48));
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 16LL))(*(_QWORD *)(a1 + 40));
    CoTaskMemFree(*(LPVOID *)(a1 + 56));
  }
  v3 = *(void **)(a1 + 32);
  if ( v3 )
  {
    sub_180049370(v3, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 32) = 0LL;
    sub_180054C10(0LL);
    *(_QWORD *)(a1 + 32) = 0LL;
  }
}
