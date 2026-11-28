/*
 * XREFs of sub_18030F144 @ 0x18030F144
 * Callers:
 *     sub_18030F73C @ 0x18030F73C (sub_18030F73C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18030CCB4 @ 0x18030CCB4 (sub_18030CCB4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18030F144(__int64 a1, int a2, IShellFolder *a3, const ITEMIDLIST *a4, IUnknown *a5, __int64 *a6)
{
  HRESULT v8; // ebx
  int v9; // eax
  __int64 v10; // rax
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  void *ppvItem; // [rsp+40h] [rbp-10h] BYREF

  *a6 = 0LL;
  ppvItem = 0LL;
  v8 = SHCreateItemWithParent(0LL, a3, a4, &stru_180629FF0, &ppvItem);
  if ( v8 >= 0 )
  {
    sub_18030CCB4((__int64 (__fastcall ***)(_QWORD, const IID *, IShellItem **))ppvItem, a5);
    v13 = 0LL;
    LODWORD(v12) = a2;
    HIDWORD(v12) = a2;
    v8 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, __int64 *))(*(_QWORD *)ppvItem + 32LL))(
           ppvItem,
           v12,
           (4 * (*(_DWORD *)(a1 + 84) & 4)) | 9u,
           &v13);
    if ( v8 >= 0 )
    {
      if ( (*(_BYTE *)(a1 + 84) & 4) == 0 )
      {
LABEL_9:
        if ( v8 >= 0 )
        {
          v10 = v13;
          v13 = 0LL;
          *a6 = v10;
        }
        goto LABEL_11;
      }
      v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, &v12);
      if ( v8 >= 0 )
      {
        v9 = HIDWORD(v12);
        if ( (int)v12 > SHIDWORD(v12) )
          v9 = v12;
        if ( v9 < a2 )
          v8 = -2147467259;
        goto LABEL_9;
      }
    }
LABEL_11:
    sub_1800056F0(&v13);
  }
  sub_1800056F0((__int64 *)&ppvItem);
  return (unsigned int)v8;
}
