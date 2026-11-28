/*
 * XREFs of sub_18004B9D0 @ 0x18004B9D0
 * Callers:
 *     sub_18004B7C0 @ 0x18004B7C0 (sub_18004B7C0.c)
 *     sub_180223C24 @ 0x180223C24 (sub_180223C24.c)
 *     sub_18024E5C4 @ 0x18024E5C4 (sub_18024E5C4.c)
 *     sub_18029492C @ 0x18029492C (sub_18029492C.c)
 *     sub_18031B9B8 @ 0x18031B9B8 (sub_18031B9B8.c)
 *     sub_1803DCE48 @ 0x1803DCE48 (sub_1803DCE48.c)
 *     sub_180431520 @ 0x180431520 (sub_180431520.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800AA39C @ 0x1800AA39C (sub_1800AA39C.c)
 *     sub_1800B38F4 @ 0x1800B38F4 (sub_1800B38F4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180216844 @ 0x180216844 (sub_180216844.c)
 *     sub_1802169E0 @ 0x1802169E0 (sub_1802169E0.c)
 *     sub_18021BEF8 @ 0x18021BEF8 (sub_18021BEF8.c)
 *     sub_18021F034 @ 0x18021F034 (sub_18021F034.c)
 *     sub_18021F290 @ 0x18021F290 (sub_18021F290.c)
 */

__int64 __fastcall sub_18004B9D0(WCHAR *Src, VARTYPE a2, PROPVARIANT *a3)
{
  HRESULT v6; // ebx
  HRESULT v7; // eax
  __int64 v9; // rax
  __int64 v10; // rax
  IStream *v11; // rax
  __int64 v12; // rcx
  IStream *v13; // r14
  const IID *v14; // rdx
  PROPVARIANT propvarSrc; // [rsp+30h] [rbp-58h] BYREF

  v6 = -2147024809;
  switch ( a2 )
  {
    case 0x1Fu:
      v9 = -1LL;
      do
        ++v9;
      while ( Src[v9] );
      v7 = sub_180086AE0((int)a3 + 8, a2, (_DWORD)Src, v9);
      goto LABEL_4;
    case 8u:
      v7 = sub_1800AA39C(Src, &a3->decVal.Lo32);
LABEL_4:
      v6 = v7;
      goto LABEL_5;
    case 0x101Fu:
      v7 = sub_18021F034(Src, a3);
      goto LABEL_4;
    case 0x1011u:
      v7 = sub_18021F290(Src, a3);
      goto LABEL_4;
    case 0x1Eu:
      v7 = sub_18021BEF8(Src);
      goto LABEL_4;
  }
  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( !*Src )
    goto LABEL_29;
  switch ( a2 )
  {
    case 0xDu:
      goto LABEL_27;
    case 0x41u:
      v10 = -1LL;
      do
        ++v10;
      while ( Src[v10] );
      v7 = sub_1802169E0(Src, (unsigned int)v10, &a3->decVal.Lo32);
      goto LABEL_4;
    case 0x42u:
    case 0x44u:
LABEL_27:
      v11 = SHCreateMemStream(0LL, 0x400u);
      v13 = v11;
      if ( !v11 )
      {
        v6 = -2147024882;
        goto LABEL_29;
      }
      v6 = sub_180216844(v12, Src, v11);
      if ( v6 >= 0 )
      {
        v14 = &iid;
        if ( a2 != 13 )
          v14 = &stru_1806221A0;
        v6 = ((__int64 (__fastcall *)(IStream *, const IID *, LONGLONG *))v13->lpVtbl->QueryInterface)(
               v13,
               v14,
               &a3->hVal.QuadPart);
      }
      ((void (__fastcall *)(IStream *))v13->lpVtbl->Release)(v13);
      break;
    default:
      v6 = sub_1800B38F4(Src);
      if ( v6 < 0 )
        goto LABEL_29;
      v6 = PropVariantChangeType(a3, &propvarSrc, 0, a2);
      PropVariantClear(&propvarSrc);
      break;
  }
LABEL_5:
  if ( v6 < 0 )
  {
LABEL_29:
    *(_OWORD *)&a3->vt = 0LL;
    a3->bstrblobVal.pData = 0LL;
    return (unsigned int)v6;
  }
  a3->vt = a2;
  return (unsigned int)v6;
}
