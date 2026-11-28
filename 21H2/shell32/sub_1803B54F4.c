/*
 * XREFs of sub_1803B54F4 @ 0x1803B54F4
 * Callers:
 *     sub_1803669C0 @ 0x1803669C0 (sub_1803669C0.c)
 *     sub_1803B5420 @ 0x1803B5420 (sub_1803B5420.c)
 *     sub_1803B9418 @ 0x1803B9418 (sub_1803B9418.c)
 *     sub_1803B9B00 @ 0x1803B9B00 (sub_1803B9B00.c)
 *     sub_1803B9E34 @ 0x1803B9E34 (sub_1803B9E34.c)
 *     sub_1803BAEDC @ 0x1803BAEDC (sub_1803BAEDC.c)
 *     sub_1803BB0F4 @ 0x1803BB0F4 (sub_1803BB0F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 *     sub_180363148 @ 0x180363148 (sub_180363148.c)
 *     sub_1803B72DC @ 0x1803B72DC (sub_1803B72DC.c)
 */

__int64 __fastcall sub_1803B54F4(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  int v8; // ebx
  int v9; // eax
  unsigned int v10; // esi
  int v11; // eax
  const wchar_t *v12; // r8
  int v14; // [rsp+20h] [rbp-30h]
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-10h] BYREF

  if ( a4 )
    *a4 = 0LL;
  v17 = 0;
  v8 = -2147467259;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 40LL))(a1, &v17);
    }
    else
    {
      if ( a2 != 2 )
        goto LABEL_10;
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 104LL))(a1, &v17);
    }
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 72LL))(a1, &v17);
  }
  v8 = v9;
LABEL_10:
  if ( v8 >= 0 )
  {
    v8 = 1;
    v10 = 0;
    while ( 1 )
    {
      if ( v10 >= v17 )
        goto LABEL_38;
      v15 = 0LL;
      if ( a2 )
      {
        if ( a2 == 1 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *, int))(*(_QWORD *)a1 + 48LL))(
                  a1,
                  v10,
                  &stru_18062A558,
                  &v15,
                  v14);
        }
        else
        {
          if ( a2 != 2 )
            goto LABEL_30;
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *, int))(*(_QWORD *)a1 + 112LL))(
                  a1,
                  v10,
                  &stru_18062A558,
                  &v15,
                  v14);
        }
      }
      else
      {
        v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *, int))(*(_QWORD *)a1 + 80LL))(
                a1,
                v10,
                &stru_18062A558,
                &v15,
                v14);
      }
      if ( v11 < 0 )
      {
LABEL_30:
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
        {
          v14 = v8;
          sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 12), 0xBFu, (__int64)&unk_180661490, v10);
        }
        goto LABEL_33;
      }
      if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v15 + 40LL))(v15, &riid, &v16) < 0 )
      {
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
        {
          v14 = v8;
          sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 12), 0xBEu, (__int64)&unk_180661490, v10);
        }
      }
      else
      {
        if ( sub_180363148(a3, v16) )
        {
          v8 = 0;
          if ( a4 )
            v8 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v15)(v15, &stru_18062A558, a4);
        }
        else
        {
          v8 = 1;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
LABEL_33:
      ++v10;
      if ( v8 != 1 )
        goto LABEL_38;
    }
  }
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0xC0u, (__int64)&unk_180661490, v8);
LABEL_38:
  if ( v8 >= 0 )
  {
    v12 = L" which is already published";
    if ( v8 )
      v12 = L" which is not already published";
    sub_1803B72DC(L"IsPublishedAlready: Checked ", a3, v12);
  }
  return (unsigned int)v8;
}
