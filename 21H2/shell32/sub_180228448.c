/*
 * XREFs of sub_180228448 @ 0x180228448
 * Callers:
 *     sub_1800035D0 @ 0x1800035D0 (sub_1800035D0.c)
 *     sub_180005D10 @ 0x180005D10 (sub_180005D10.c)
 *     sub_1802284E0 @ 0x1802284E0 (sub_1802284E0.c)
 *     sub_180228B40 @ 0x180228B40 (sub_180228B40.c)
 *     sub_180228F10 @ 0x180228F10 (sub_180228F10.c)
 *     sub_1802296F8 @ 0x1802296F8 (sub_1802296F8.c)
 *     sub_18022ABD4 @ 0x18022ABD4 (sub_18022ABD4.c)
 *     sub_18022C364 @ 0x18022C364 (sub_18022C364.c)
 *     sub_18027FDF8 @ 0x18027FDF8 (sub_18027FDF8.c)
 *     sub_18035ED98 @ 0x18035ED98 (sub_18035ED98.c)
 *     sub_1803B85AC @ 0x1803B85AC (sub_1803B85AC.c)
 *     sub_1803B9418 @ 0x1803B9418 (sub_1803B9418.c)
 *     sub_180465904 @ 0x180465904 (sub_180465904.c)
 *     sub_18046B838 @ 0x18046B838 (sub_18046B838.c)
 *     sub_1804A2580 @ 0x1804A2580 (sub_1804A2580.c)
 *     sub_1804A2EB0 @ 0x1804A2EB0 (sub_1804A2EB0.c)
 *     sub_1804A2FF0 @ 0x1804A2FF0 (sub_1804A2FF0.c)
 *     sub_1804A3360 @ 0x1804A3360 (sub_1804A3360.c)
 *     sub_1804B6BF0 @ 0x1804B6BF0 (sub_1804B6BF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180228448(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v4[16]; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_180618910,
         &stru_180620E10,
         &v3) >= 0 )
  {
    LOBYTE(v1) = (*(int (__fastcall **)(__int64, __int64, const wchar_t *, _BYTE *))(*(_QWORD *)v3 + 40LL))(
                   v3,
                   2168913922LL,
                   L"LibraryDescriptionHandler",
                   v4) >= 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
