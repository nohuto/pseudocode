/*
 * XREFs of sub_1800B3990 @ 0x1800B3990
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_1800B3990(__int64 a1, const PROPERTYKEY *a2, PROPVARIANT *a3)
{
  int result; // eax
  BOOL v7; // esi
  HANDLE PropW; // rax
  __int64 v9; // rax
  SIZE_T v11; // rsi
  void *v12; // rax
  HRESULT inited; // ebp
  int v14; // [rsp+30h] [rbp-2D8h] BYREF
  void *ppv[3]; // [rsp+38h] [rbp-2D0h] BYREF
  WCHAR psz[56]; // [rsp+50h] [rbp-2B8h] BYREF
  WCHAR Buffer[264]; // [rsp+C0h] [rbp-248h] BYREF

  if ( !a3 )
    return -2147467261;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064BBF0, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)ppv);
  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  result = PSStringFromPropertyKey(a2, psz, 0x32u);
  if ( result >= 0 )
  {
    v14 = 0;
    if ( PSGetPropertyDescription(a2, &stru_180620708, ppv) >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv[0] + 64LL))(ppv[0], 1LL, &v14);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
    }
    v7 = v14 == 1;
    PropW = GetPropW(*(HWND *)(a1 + 24), psz);
    if ( PropW == (HANDLE)4026531840LL )
    {
      a3->vt = 1;
    }
    else if ( (_WORD)PropW && GlobalGetAtomNameW((ATOM)PropW, Buffer, 260) )
    {
      if ( v7 )
      {
        inited = InitPropVariantFromStringAsVector(Buffer, a3);
      }
      else
      {
        v9 = -1LL;
        while ( Buffer[++v9] != 0 )
          ;
        v11 = 2 * v9 + 2;
        v12 = CoTaskMemAlloc(v11);
        a3->hVal.QuadPart = (LONGLONG)v12;
        if ( v12 )
        {
          inited = 0;
          if ( v11 )
            memcpy(v12, Buffer, v11);
          a3->vt = 31;
        }
        else
        {
          *(_OWORD *)&a3->vt = 0LL;
          a3->bstrblobVal.pData = 0LL;
          inited = -2147024882;
        }
      }
      if ( inited >= 0 && a3->vt != 1 )
        return PSCoerceToCanonicalValue(a2, a3);
    }
    return 0;
  }
  return result;
}
