/*
 * XREFs of sub_1801E70A0 @ 0x1801E70A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180026198 @ 0x180026198 (sub_180026198.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800E5BCC @ 0x1800E5BCC (sub_1800E5BCC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E62BC @ 0x1801E62BC (sub_1801E62BC.c)
 *     sub_1801E6334 @ 0x1801E6334 (sub_1801E6334.c)
 */

__int64 __fastcall sub_1801E70A0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  ULONG ElementCount; // eax
  __int128 v9; // xmm0
  __int64 v11; // [rsp+30h] [rbp-29h] BYREF
  ULONG pcElem; // [rsp+38h] [rbp-21h] BYREF
  PROPVARIANT propvar; // [rsp+40h] [rbp-19h] BYREF
  FILETIME prgft[2]; // [rsp+58h] [rbp-1h] BYREF
  __int128 v15; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v16; // [rsp+78h] [rbp+1Fh] BYREF

  if ( (qword_180705B40 & 0x20000) != 0 )
    sub_180085790(a1, &stru_18064B6B0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)prgft);
  if ( (int)(**a2)(a2, &stru_180634838, &v11) < 0
    || (v5 = sub_1801E6334(a1, v11), (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11), v5 < 0) )
  {
    v5 = sub_180026198(a2, (__int64)&propvar);
    if ( v5 < 0 )
      goto LABEL_21;
    if ( !propvar.vt )
    {
      *(_QWORD *)(a1 + 328) = 0LL;
      v5 = 1;
LABEL_19:
      if ( v5 < 0 )
        goto LABEL_21;
      goto LABEL_20;
    }
    ElementCount = PropVariantGetElementCount(&propvar);
    if ( ElementCount == 1 )
    {
      v5 = PROPSYS_404(&propvar, 1LL, prgft);
      if ( v5 < 0 )
      {
LABEL_17:
        PropVariantClear(&propvar);
        goto LABEL_19;
      }
      v9 = *(_OWORD *)&prgft[0].dwLowDateTime;
      *(_OWORD *)(a1 + 352) = *(_OWORD *)&prgft[0].dwLowDateTime;
    }
    else
    {
      if ( ElementCount != 2 )
      {
        v5 = -2147024809;
        goto LABEL_17;
      }
      v5 = PropVariantToFileTimeVector(&propvar, prgft, 2u, &pcElem);
      if ( v5 < 0 )
        goto LABEL_17;
      v5 = sub_1800E5BCC(prgft, 257LL, &v15, 0x202u);
      if ( v5 < 0 )
        goto LABEL_17;
      v5 = sub_1800E5BCC(&prgft[1], 257LL, &v16, 0x202u);
      if ( v5 < 0 )
        goto LABEL_17;
      v9 = v15;
      *(_OWORD *)(a1 + 352) = v16;
    }
    *(_DWORD *)(a1 + 328) = 1;
    *(_OWORD *)(a1 + 336) = v9;
    *(_DWORD *)(a1 + 332) = 1;
    goto LABEL_17;
  }
LABEL_20:
  sub_1801E62BC(a1, *(HWND *)(a1 + 120));
LABEL_21:
  if ( (qword_180705B40 & 0x20000) != 0 )
    sub_180085790(v6, &stru_18064B670, v7, 1u, (PEVENT_DATA_DESCRIPTOR)prgft);
  return (unsigned int)v5;
}
