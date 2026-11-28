/*
 * XREFs of ?SetOwner@CPublishBaseWithOwner@@QEAAJPEBG0000@Z @ 0x1804B4334
 * Callers:
 *     ?SetOwner@CPublishedUsersFilesDescription@@UEAAJPEBG0000@Z @ 0x1804B4430 (-SetOwner@CPublishedUsersFilesDescription@@UEAAJPEBG0000@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPublishBaseWithOwner::SetOwner(
        CPublishBaseWithOwner *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 result; // rax
  __int64 *v8; // rcx
  __int64 v9; // rax
  __int64 *v10; // rcx
  __int64 v11; // rax
  __int64 *v12; // rcx
  __int64 v13; // rax
  __int128 v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+30h] [rbp-10h]

  result = 0LL;
  if ( !a2
    || (v8 = (__int64 *)*((_QWORD *)this + 3),
        v15 = 0LL,
        *(_QWORD *)&v14 = 0LL,
        *((_QWORD *)&v14 + 1) = a2,
        v9 = *v8,
        LOWORD(v14) = 31,
        result = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, __int128 *))(v9 + 32))(v8, L"un", &v14),
        (int)result >= 0) )
  {
    if ( a3 )
    {
      v10 = (__int64 *)*((_QWORD *)this + 3);
      v15 = 0LL;
      v14 = 0LL;
      v11 = *v10;
      LOWORD(v14) = 31;
      *((_QWORD *)&v14 + 1) = a3;
      result = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, __int128 *))(v11 + 32))(v10, L"a", &v14);
    }
    if ( (int)result >= 0 )
    {
      if ( a4 )
      {
        v12 = (__int64 *)*((_QWORD *)this + 3);
        v15 = 0LL;
        v14 = 0LL;
        v13 = *v12;
        LOWORD(v14) = 31;
        *((_QWORD *)&v14 + 1) = a4;
        return (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, __int128 *))(v13 + 32))(v12, L"s", &v14);
      }
    }
  }
  return result;
}
