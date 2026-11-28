/*
 * XREFs of sub_1803ACC88 @ 0x1803ACC88
 * Callers:
 *     sub_1803AA6F8 @ 0x1803AA6F8 (sub_1803AA6F8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802961D8 @ 0x1802961D8 (sub_1802961D8.c)
 */

__int64 __fastcall sub_1803ACC88(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), _QWORD *a3)
{
  int v3; // eax
  int v6; // ebx
  _WORD *v7; // rax
  _WORD *v8; // rbx
  int v9; // eax
  __int128 v10; // xmm1
  void *v11; // rax
  void *Src; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h] BYREF
  size_t Size; // [rsp+30h] [rbp-10h] BYREF

  *a3 = 0LL;
  v3 = 0;
  Src = 0LL;
  LODWORD(Size) = 0;
  if ( a2 )
  {
    v6 = (**a2)(a2, &stru_18061D2F0, &v14);
    if ( v6 < 0 )
      return (unsigned int)v6;
    v6 = (*(__int64 (__fastcall **)(__int64, void **, size_t *))(*(_QWORD *)v14 + 40LL))(v14, &Src, &Size);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    if ( v6 < 0 )
      return (unsigned int)v6;
    v3 = Size;
  }
  v7 = sub_1802961D8((unsigned int)(v3 + 44) + 2LL);
  v8 = v7;
  if ( v7 )
  {
    *(_DWORD *)(v7 + 3) = 587303731;
    v7[5] = Size;
    v7[6] = 36;
    if ( a1 )
    {
      v9 = *(_DWORD *)(a1 + 32);
      v10 = *(_OWORD *)(a1 + 16);
      *(_OWORD *)(v8 + 7) = *(_OWORD *)a1;
      *(_OWORD *)(v8 + 15) = v10;
      *(_DWORD *)(v8 + 23) = v9;
    }
    v11 = Src;
    if ( Src )
    {
      memcpy(v8 + 25, Src, (unsigned int)Size);
      v11 = Src;
    }
    *a3 = v8;
    v6 = 0;
  }
  else
  {
    v11 = Src;
    v6 = -2147024882;
  }
  CoTaskMemFree(v11);
  return (unsigned int)v6;
}
