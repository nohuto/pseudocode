/*
 * XREFs of ILLoadFromStreamEx @ 0x1802970C0
 * Callers:
 *     sub_18006B2BC @ 0x18006B2BC (sub_18006B2BC.c)
 *     sub_180151920 @ 0x180151920 (sub_180151920.c)
 *     sub_1803101B4 @ 0x1803101B4 (sub_1803101B4.c)
 *     sub_18040D2B0 @ 0x18040D2B0 (sub_18040D2B0.c)
 *     sub_18040D420 @ 0x18040D420 (sub_18040D420.c)
 *     sub_1804E26A0 @ 0x1804E26A0 (sub_1804E26A0.c)
 * Callees:
 *     sub_18005807C @ 0x18005807C (sub_18005807C.c)
 *     sub_1800F79F4 @ 0x1800F79F4 (sub_1800F79F4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall ILLoadFromStreamEx(IStream *pstm, LPITEMIDLIST *pidl)
{
  struct IStreamVtbl *lpVtbl; // rax
  HRESULT v5; // ebx
  ITEMIDLIST *v6; // rdi
  size_t Size; // [rsp+30h] [rbp-28h] BYREF

  *pidl = 0LL;
  lpVtbl = pstm->lpVtbl;
  LODWORD(Size) = 0;
  v5 = ((__int64 (__fastcall *)(IStream *, size_t *, __int64))lpVtbl->Read)(pstm, &Size, 2LL);
  if ( v5 >= 0 )
  {
    v5 = -2147023728;
    if ( (_DWORD)Size )
    {
      v5 = -2147024882;
      v6 = (ITEMIDLIST *)sub_1800F79F4((unsigned int)Size);
      if ( v6 )
      {
        v5 = ((__int64 (__fastcall *)(IStream *, ITEMIDLIST *, _QWORD, _QWORD))pstm->lpVtbl->Read)(
               pstm,
               v6,
               (unsigned int)Size,
               0LL);
        if ( v5 >= 0 )
        {
          v5 = -2147467259;
          if ( (unsigned int)sub_18005807C(v6, Size) )
          {
            *pidl = v6;
            v6 = 0LL;
            v5 = 0;
          }
        }
        CoTaskMemFree(v6);
      }
    }
  }
  return v5;
}
