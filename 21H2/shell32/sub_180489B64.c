/*
 * XREFs of sub_180489B64 @ 0x180489B64
 * Callers:
 *     sub_18048AA60 @ 0x18048AA60 (sub_18048AA60.c)
 * Callees:
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 *     sub_18048D338 @ 0x18048D338 (sub_18048D338.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180489B64(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  DirectUI::Value *Graphic; // rsi
  void *v7; // rcx
  DirectUI::Value *v8; // [rsp+40h] [rbp+8h] BYREF

  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 2), 0x46u, (__int64)&unk_18066E498, *(_DWORD *)(a1 + 4));
  v4 = *(_QWORD *)(a2 + 16);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 280LL))(v4);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 80LL))(v5, qword_180705A10) )
    {
      Graphic = DirectUI::Value::CreateGraphic(*(HBITMAP *)(a1 + 16), 2u, 0xFFFFFFFF, 0, 0, 0);
      v8 = 0LL;
      sub_18006A184(&v8);
      v8 = Graphic;
      if ( Graphic )
      {
        *(_QWORD *)(a1 + 16) = 0LL;
        sub_18048D338(v4, *(_DWORD *)a1, *(_DWORD *)(a1 + 4), *(_DWORD *)(a1 + 8), (__int64)Graphic);
      }
      sub_18006A184(&v8);
    }
  }
  v7 = *(void **)(a1 + 16);
  if ( v7 )
  {
    DeleteObject(v7);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
