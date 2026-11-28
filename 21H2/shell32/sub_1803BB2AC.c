/*
 * XREFs of sub_1803BB2AC @ 0x1803BB2AC
 * Callers:
 *     sub_1803B6C40 @ 0x1803B6C40 (sub_1803B6C40.c)
 *     sub_1803B6FA0 @ 0x1803B6FA0 (sub_1803B6FA0.c)
 *     sub_1803BA334 @ 0x1803BA334 (sub_1803BA334.c)
 *     sub_1803BAF98 @ 0x1803BAF98 (sub_1803BAF98.c)
 * Callees:
 *     sub_1800B214C @ 0x1800B214C (sub_1800B214C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 *     sub_1803B3A90 @ 0x1803B3A90 (sub_1803B3A90.c)
 *     sub_1803B75CC @ 0x1803B75CC (sub_1803B75CC.c)
 *     sub_1803BA0B0 @ 0x1803BA0B0 (sub_1803BA0B0.c)
 *     sub_1803BA218 @ 0x1803BA218 (sub_1803BA218.c)
 *     sub_1803BAB38 @ 0x1803BAB38 (sub_1803BAB38.c)
 *     sub_1803BAC5C @ 0x1803BAC5C (sub_1803BAC5C.c)
 */

__int64 __fastcall sub_1803BB2AC(
        __int64 a1,
        _OWORD *a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64 *),
        __int64 (__fastcall ***a4)(_QWORD, const IID *, __int64))
{
  int v8; // eax
  int v9; // ebx
  void *v10; // rcx
  int v11; // eax
  _QWORD *v12; // rcx
  unsigned __int16 v13; // dx
  HLOCAL hMem; // [rsp+30h] [rbp-58h] BYREF
  int v16; // [rsp+38h] [rbp-50h] BYREF
  int v17; // [rsp+3Ch] [rbp-4Ch] BYREF
  int v18; // [rsp+40h] [rbp-48h] BYREF

  v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *), int *))(*a3)[9])(a3, &v16);
  v9 = v8;
  if ( v8 < 0 )
  {
    v12 = off_1806FE008;
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
    {
      v13 = 88;
      goto LABEL_37;
    }
  }
  else
  {
    v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *), int *))(*a3)[13])(a3, &v17);
    v9 = v8;
    if ( v8 < 0 )
    {
      v12 = off_1806FE008;
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
      {
        v13 = 87;
        goto LABEL_37;
      }
    }
    else
    {
      v10 = off_1806FE008;
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
        sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 12), 0x51u, (__int64)&unk_180661490, v16);
      if ( !v16 && !v17 )
      {
        v11 = sub_1803BAC5C((__int64)v10, (__int64)a4, a3);
        v9 = v11;
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
          sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x52u, (__int64)&unk_180661490, v11);
      }
      if ( v9 >= 0 )
      {
        v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64), int *))(*a4)[3])(a4, &v18);
        v9 = v8;
        if ( v8 < 0 )
        {
          v12 = off_1806FE008;
          if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
          {
            v13 = 86;
            goto LABEL_37;
          }
        }
        else if ( v18 )
        {
          if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
            sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 12), 0x53u, (__int64)&unk_180661490);
          v8 = sub_1803B3A90((__int64)a2, (__int64)a4, 1, &hMem);
          v9 = v8;
          if ( v8 >= 0 )
          {
            sub_1803BA218(a1, (__int64)a2, (BYTE *)hMem);
            sub_1803BA0B0(a1, a2, a4);
            LocalFree(hMem);
            return (unsigned int)v9;
          }
          v12 = off_1806FE008;
          if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
          {
            v13 = 84;
LABEL_37:
            sub_1801FCE58(v12[12], v13, (__int64)&unk_180661490, v8);
          }
        }
        else
        {
          if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
            sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 12), 0x55u, (__int64)&unk_180661490);
          if ( (int)sub_1803B75CC((__int64)a2, *(_QWORD *)(a1 + 1104)) >= 0 )
            sub_1800B214C(&xmmword_1806376B8, 2);
          sub_1803BAB38(a1, (__int64)a2);
        }
      }
    }
  }
  return (unsigned int)v9;
}
