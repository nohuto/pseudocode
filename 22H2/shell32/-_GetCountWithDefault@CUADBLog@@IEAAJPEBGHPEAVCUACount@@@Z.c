/*
 * XREFs of ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180070478
 * Callers:
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180057BEC (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x1800C9530 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18050EBEC (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x18050EF7C (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x18050F490 (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x18050F5B4 (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x18050F6BC (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z @ 0x18050F7FC (-SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18050F8EC (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 * Callees:
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x18006DECC (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x18006FC80 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800C97B0 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUADBLog::_GetCountWithDefault(
        CUADBLog *this,
        const unsigned __int16 *a2,
        int a3,
        struct CUACount *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 result; // rax
  const struct FNNRW3 *v11; // r8
  CUADBLog *v12; // [rsp+20h] [rbp-38h] BYREF
  const wchar_t *v13; // [rsp+28h] [rbp-30h]

  CUADBLog::_LoadSession(this);
  v12 = this;
  v13 = a2;
  v8 = CUADBLog::s_Nrw3Info(a4, 72LL, &v12);
  if ( v8 >= 0 )
    *((_DWORD *)a4 + 20) |= 1u;
  v9 = 0;
  if ( v8 < 0 )
  {
    v9 = 1;
    if ( a3 )
    {
      v13 = L"UEME_CTLCUACount:ctor";
      if ( (int)CUADBLog::s_Nrw3Info(a4, 72LL, &v12) < 0 )
      {
        CUACount::Initialize(a4, (CUADBLog *)((char *)this + 1224));
        *(_DWORD *)a4 = -1;
        CUACount::SaveTo(a4, 1, v11, (struct NRWINFO *)&v12);
      }
      else
      {
        *((_DWORD *)a4 + 20) |= 1u;
      }
    }
  }
  result = CUACount::Initialize(a4, (CUADBLog *)((char *)this + 1224));
  if ( (int)result >= 0 )
    return v9;
  return result;
}
