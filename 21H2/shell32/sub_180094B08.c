/*
 * XREFs of sub_180094B08 @ 0x180094B08
 * Callers:
 *     sub_180039EBC @ 0x180039EBC (sub_180039EBC.c)
 *     sub_180094660 @ 0x180094660 (sub_180094660.c)
 * Callees:
 *     sub_18004CCF4 @ 0x18004CCF4 (sub_18004CCF4.c)
 *     sub_180094CF0 @ 0x180094CF0 (sub_180094CF0.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180094B08(__int64 a1, _WORD *a2, const ITEMIDLIST *a3)
{
  __int64 v5; // rsi
  _WORD *v6; // r14
  int v7; // eax
  __int64 v8; // rdi
  int v9; // ebx
  __int64 v10; // rbx
  size_t v11; // r9
  _WORD *v12; // rdx
  int v13; // r8d
  int v14; // ecx
  int v15; // eax
  const ITEMIDLIST *v16; // rbx
  int v18; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+38h] [rbp-28h] BYREF
  __int64 v20; // [rsp+40h] [rbp-20h]
  __int64 v21; // [rsp+48h] [rbp-18h] BYREF
  __int64 v22; // [rsp+50h] [rbp-10h] BYREF

  v19 = a1 + 80;
  v20 = 0LL;
  while ( (unsigned int)sub_180094CF0(&v19) )
  {
    v5 = v20 + 8;
    if ( !v20 )
      v5 = 0LL;
    v6 = *(_WORD **)(v5 + 8);
    v22 = 0LL;
    v7 = STORAGE_SHGetDesktopFolderWorker(&v22);
    v8 = v22;
    v9 = v7;
    if ( v7 >= 0 )
    {
      v10 = 0x10000000LL;
      if ( a2 == v6 )
        goto LABEL_24;
      v11 = (unsigned int)sub_180094E58(a2, &v18);
      v12 = v6;
      v13 = 0;
      v14 = 0;
      if ( v6 )
      {
        v14 = 2;
        do
        {
          if ( !*v12 )
            break;
          ++v13;
          v14 += (unsigned __int16)*v12;
          v12 = (_WORD *)((char *)v12 + (unsigned __int16)*v12);
        }
        while ( v12 );
      }
      if ( (_DWORD)v11 == v14 && v18 == v13 && !memcmp(a2, v6, v11) )
      {
LABEL_24:
        v9 = 0;
      }
      else
      {
        if ( (**(int (__fastcall ***)(__int64, const IID *, __int64 *))v8)(v8, &stru_18061F098, &v21) < 0 )
          v10 = 0LL;
        else
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        v15 = (*(__int64 (__fastcall **)(__int64, __int64, _WORD *, _WORD *))(*(_QWORD *)v8 + 56LL))(v8, v10, a2, v6);
        v8 = v22;
        v9 = v15;
      }
    }
    if ( v8 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( !v9 && sub_18004CCF4((__int64)a2, (__int64)v6, -2) )
    {
      v16 = *(const ITEMIDLIST **)(v5 + 88);
      if ( ILIsEqual(a3, v16) )
      {
        if ( sub_18004CCF4((__int64)a3, (__int64)v16, -2) )
          return v5;
      }
    }
  }
  return 0LL;
}
