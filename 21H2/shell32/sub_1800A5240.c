/*
 * XREFs of sub_1800A5240 @ 0x1800A5240
 * Callers:
 *     sub_180003034 @ 0x180003034 (sub_180003034.c)
 *     sub_180003368 @ 0x180003368 (sub_180003368.c)
 *     sub_18004B184 @ 0x18004B184 (sub_18004B184.c)
 *     sub_1800A4230 @ 0x1800A4230 (sub_1800A4230.c)
 *     sub_18031EAF4 @ 0x18031EAF4 (sub_18031EAF4.c)
 *     sub_18031EDE8 @ 0x18031EDE8 (sub_18031EDE8.c)
 *     sub_18031F1E8 @ 0x18031F1E8 (sub_18031F1E8.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800A5240(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 result; // rax
  HRESULT v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  if ( a3 )
  {
    if ( !*(_QWORD *)(a1 + 104) )
      return 2147943568LL;
    ppv = 0LL;
    sub_180018090((__int64 *)&ppv);
    v8 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 104), &riid, &ppv);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v8 = STORAGE_SHCreateShellItemArrayFromShellItem(ppv, &stru_18061F048, a2);
      v9 = v8;
      if ( v8 >= 0 )
      {
        sub_180018090((__int64 *)&ppv);
        return 0LL;
      }
      v10 = 338LL;
    }
    else
    {
      v10 = 337LL;
    }
    sub_1800D1940(retaddr, v10, "shell\\shell32\\assocmenu.cpp", (unsigned int)v8);
    sub_180018090((__int64 *)&ppv);
    return v9;
  }
  v5 = a1 + 96;
  v6 = *(_QWORD *)(a1 + 96);
  if ( v6 )
  {
LABEL_3:
    *a2 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    return 0LL;
  }
  result = STORAGE_SHCreateShellItemArrayFromDataObject(*(_QWORD *)(a1 + 88), &stru_18061F048, v5);
  if ( (int)result >= 0 )
  {
    v6 = *(_QWORD *)(a1 + 96);
    goto LABEL_3;
  }
  return result;
}
