/*
 * XREFs of sub_18010C15C @ 0x18010C15C
 * Callers:
 *     sub_18010C120 @ 0x18010C120 (sub_18010C120.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18007EA98 @ 0x18007EA98 (sub_18007EA98.c)
 *     sub_18007F0A0 @ 0x18007F0A0 (sub_18007F0A0.c)
 *     sub_1800C4E80 @ 0x1800C4E80 (sub_1800C4E80.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_1800CF950 @ 0x1800CF950 (sub_1800CF950.c)
 *     sub_1800DB720 @ 0x1800DB720 (sub_1800DB720.c)
 */

void __fastcall sub_18010C15C(__int64 a1)
{
  int i; // esi
  int *v3; // rcx
  int v4; // eax
  __int64 v5; // r8
  LPVOID *v6; // rcx
  void *v7; // rcx
  LPVOID *v8; // rcx
  void *v9; // rcx
  __int64 v10; // rbx

  *(_QWORD *)a1 = &off_1805BD868;
  *(_QWORD *)(a1 + 8) = off_1805BD840;
  DestroyWindow(*(HWND *)(a1 + 72));
  sub_18007F0A0(a1 + 8);
  for ( i = 0; ; ++i )
  {
    v3 = *(int **)(a1 + 160);
    if ( v3 )
    {
      v4 = *v3;
      v5 = *(_QWORD *)(a1 + 160);
    }
    else
    {
      v4 = 0;
      v5 = 0LL;
    }
    if ( i >= v4 )
      break;
    v10 = sub_180040E20(v5, i);
    sub_1800DB720(*(volatile signed __int32 **)v10);
    sub_1800CF950(*(_DWORD *)(v10 + 8));
  }
  if ( v3 )
    sub_1800C4E80((__int64)v3);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  sub_180034C18((__int64 *)(a1 + 64));
  v6 = *(LPVOID **)(a1 + 120);
  if ( v6 )
  {
    sub_1800C5110(v6);
    *(_QWORD *)(a1 + 120) = 0LL;
  }
  sub_18007EA98((void **)(a1 + 152));
  v7 = *(void **)(a1 + 144);
  if ( v7 )
  {
    sub_180049370(v7, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    *(_QWORD *)(a1 + 144) = 0LL;
  }
  v8 = *(LPVOID **)(a1 + 160);
  if ( v8 )
  {
    sub_1800C5110(v8);
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  v9 = *(void **)(a1 + 144);
  if ( v9 )
  {
    sub_180049370(v9, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 144) = 0LL;
    sub_180054C10(0LL);
    *(_QWORD *)(a1 + 144) = 0LL;
  }
}
