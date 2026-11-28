/*
 * XREFs of sub_1804C47F0 @ 0x1804C47F0
 * Callers:
 *     sub_1804C4A20 @ 0x1804C4A20 (sub_1804C4A20.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EC6D8 @ 0x1801EC6D8 (sub_1801EC6D8.c)
 *     sub_1801EC87C @ 0x1801EC87C (sub_1801EC87C.c)
 *     sub_1801EF450 @ 0x1801EF450 (sub_1801EF450.c)
 *     sub_180244B40 @ 0x180244B40 (sub_180244B40.c)
 *     sub_1804C438C @ 0x1804C438C (sub_1804C438C.c)
 *     sub_1804C4408 @ 0x1804C4408 (sub_1804C4408.c)
 *     sub_1804C4954 @ 0x1804C4954 (sub_1804C4954.c)
 */

__int64 __fastcall sub_1804C47F0(__int64 a1, __int64 a2)
{
  DirectUI::Element *v2; // rbx
  unsigned int v5; // esi
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v8; // rax
  __int64 v9; // rdi
  HWND v10; // rbx
  BOOL v11; // eax
  const WCHAR *v12; // r8
  BOOL v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  const EVENT_DESCRIPTOR *v16; // rcx
  int v17; // edx
  int v18; // edi
  int v19; // r8d

  v2 = *(DirectUI::Element **)(a1 + 24);
  v5 = 0;
  v6 = StrToID(L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(v2, v6);
  v8 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 360LL))(Descendent);
  v9 = *(_QWORD *)(a1 + 8);
  v10 = (HWND)v8;
  v11 = sub_1804C4408(a1);
  v12 = L"UDF";
  if ( !v11 )
    v12 = L"JOLIET";
  if ( !(unsigned int)sub_180244B40(v9, (const wchar_t *)(a1 + 36), v12, 0LL, v10, 1) )
    return 1;
  v13 = sub_1804C4408(a1);
  sub_1801EC87C(!v13, v14, v15);
  if ( v13 )
  {
    v16 = (const EVENT_DESCRIPTOR *)&unk_18064B580;
    v17 = 4322;
  }
  else
  {
    v16 = &stru_18064A500;
    v17 = 4321;
  }
  sub_1801EF450(v16, v17);
  if ( v13 )
  {
    v18 = 2;
    if ( sub_1804C438C(a1) && (unsigned int)ShellMessageBoxWrapW(hInstance, a2, 28694LL) == 2 )
      return 1;
  }
  else
  {
    v18 = 3;
  }
  *(_DWORD *)(a1 + 32) = v18;
  sub_1804C4954(a1);
  if ( !v13 )
    sub_1801EC6D8(*(_DWORD *)(a1 + 16), (const BYTE *)(a1 + 36), v19);
  return v5;
}
