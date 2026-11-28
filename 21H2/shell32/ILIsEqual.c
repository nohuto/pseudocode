/*
 * XREFs of ILIsEqual @ 0x180094D20
 * Callers:
 *     sub_18001F400 @ 0x18001F400 (sub_18001F400.c)
 *     sub_180039C2C @ 0x180039C2C (sub_180039C2C.c)
 *     sub_18003D430 @ 0x18003D430 (sub_18003D430.c)
 *     sub_18004CCAC @ 0x18004CCAC (sub_18004CCAC.c)
 *     sub_180056954 @ 0x180056954 (sub_180056954.c)
 *     sub_180057E60 @ 0x180057E60 (sub_180057E60.c)
 *     sub_18006A718 @ 0x18006A718 (sub_18006A718.c)
 *     sub_18008A660 @ 0x18008A660 (sub_18008A660.c)
 *     sub_18008E000 @ 0x18008E000 (sub_18008E000.c)
 *     sub_18008FA70 @ 0x18008FA70 (sub_18008FA70.c)
 *     sub_1800904A0 @ 0x1800904A0 (sub_1800904A0.c)
 *     sub_180094660 @ 0x180094660 (sub_180094660.c)
 *     sub_180094B08 @ 0x180094B08 (sub_180094B08.c)
 *     sub_180098870 @ 0x180098870 (sub_180098870.c)
 *     sub_180104E50 @ 0x180104E50 (sub_180104E50.c)
 *     sub_18012C108 @ 0x18012C108 (sub_18012C108.c)
 *     sub_1801FE040 @ 0x1801FE040 (sub_1801FE040.c)
 *     sub_180208F30 @ 0x180208F30 (sub_180208F30.c)
 *     sub_18020A7F0 @ 0x18020A7F0 (sub_18020A7F0.c)
 *     sub_18020E540 @ 0x18020E540 (sub_18020E540.c)
 *     sub_180223EC4 @ 0x180223EC4 (sub_180223EC4.c)
 *     sub_180224CF8 @ 0x180224CF8 (sub_180224CF8.c)
 *     sub_1802282E0 @ 0x1802282E0 (sub_1802282E0.c)
 *     sub_180228B40 @ 0x180228B40 (sub_180228B40.c)
 *     sub_18022AA40 @ 0x18022AA40 (sub_18022AA40.c)
 *     sub_18022B838 @ 0x18022B838 (sub_18022B838.c)
 *     sub_18029A9E0 @ 0x18029A9E0 (sub_18029A9E0.c)
 *     sub_1802A0094 @ 0x1802A0094 (sub_1802A0094.c)
 *     sub_1802A1B38 @ 0x1802A1B38 (sub_1802A1B38.c)
 *     sub_1802A36E4 @ 0x1802A36E4 (sub_1802A36E4.c)
 *     sub_1802A9830 @ 0x1802A9830 (sub_1802A9830.c)
 *     sub_1802AB254 @ 0x1802AB254 (sub_1802AB254.c)
 *     sub_18030F2F0 @ 0x18030F2F0 (sub_18030F2F0.c)
 *     sub_18037D80C @ 0x18037D80C (sub_18037D80C.c)
 *     sub_180381CA0 @ 0x180381CA0 (sub_180381CA0.c)
 *     sub_1803842A0 @ 0x1803842A0 (sub_1803842A0.c)
 *     sub_1803E52E0 @ 0x1803E52E0 (sub_1803E52E0.c)
 *     sub_1803ED1F0 @ 0x1803ED1F0 (sub_1803ED1F0.c)
 *     sub_18044AC50 @ 0x18044AC50 (sub_18044AC50.c)
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 *     sub_180498790 @ 0x180498790 (sub_180498790.c)
 *     sub_180499860 @ 0x180499860 (sub_180499860.c)
 *     sub_1804DC3F0 @ 0x1804DC3F0 (sub_1804DC3F0.c)
 *     sub_1804E1200 @ 0x1804E1200 (sub_1804E1200.c)
 *     sub_180531D44 @ 0x180531D44 (sub_180531D44.c)
 *     sub_18053CF34 @ 0x18053CF34 (sub_18053CF34.c)
 *     sub_18053D204 @ 0x18053D204 (sub_18053D204.c)
 *     sub_180554D20 @ 0x180554D20 (sub_180554D20.c)
 *     sub_180560A10 @ 0x180560A10 (sub_180560A10.c)
 *     sub_180563BF4 @ 0x180563BF4 (sub_180563BF4.c)
 *     sub_180566078 @ 0x180566078 (sub_180566078.c)
 *     sub_18056624C @ 0x18056624C (sub_18056624C.c)
 *     sub_18058E7D0 @ 0x18058E7D0 (sub_18058E7D0.c)
 * Callees:
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall ILIsEqual(LPCITEMIDLIST pidl1, LPCITEMIDLIST pidl2)
{
  BOOL v3; // ebx
  int v5; // eax
  __int64 v6; // rdi
  int v7; // esi
  __int64 v8; // r12
  unsigned int v9; // esi
  int v10; // edx
  int v12; // eax
  int v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF

  v3 = 0;
  v15 = 0LL;
  v5 = STORAGE_SHGetDesktopFolderWorker(&v15);
  v6 = v15;
  v7 = v5;
  if ( v5 >= 0 )
  {
    v8 = 0x10000000LL;
    if ( pidl1 == pidl2
      || (v9 = sub_180094E58(pidl1, &v14), v10 = sub_180094E58(pidl2, &v13), (_DWORD)v14 == v13)
      && v9 == v10
      && !memcmp(pidl1, pidl2, v9) )
    {
      v7 = 0;
    }
    else
    {
      if ( (**(int (__fastcall ***)(__int64, const IID *, __int64 *))v6)(v6, &stru_18061F098, &v14) < 0 )
        v8 = 0LL;
      else
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, LPCITEMIDLIST, LPCITEMIDLIST))(*(_QWORD *)v6 + 56LL))(
              v6,
              v8,
              pidl1,
              pidl2);
      v6 = v15;
      v7 = v12;
    }
  }
  if ( v6 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  LOBYTE(v3) = v7 == 0;
  return v3;
}
