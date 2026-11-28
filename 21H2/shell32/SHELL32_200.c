/*
 * XREFs of SHELL32_200 @ 0x1800381D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180038304 @ 0x180038304 (sub_180038304.c)
 *     sub_1800383B4 @ 0x1800383B4 (sub_1800383B4.c)
 *     sub_18005AE28 @ 0x18005AE28 (sub_18005AE28.c)
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

void *__fastcall SHELL32_200(__int64 a1)
{
  __int64 v2; // rax
  void *v3; // r15
  DWORD v4; // r14d
  int v5; // eax
  HINSTANCE v6; // rsi
  int SystemMetrics; // ebp
  int v8; // edi
  int v9; // ebx
  int v10; // eax
  HWND v11; // rax

  v2 = sub_1800B8AC0(0x2C0uLL);
  if ( v2 )
    v3 = (void *)sub_1800383B4(v2, a1);
  else
    v3 = 0LL;
  if ( v3 )
  {
    OleInitialize(0LL);
    sub_180038304();
    v4 = 128;
    v5 = sub_18005AE28();
    v6 = hInstance;
    if ( v5 )
      v4 = 4194432;
    SystemMetrics = GetSystemMetrics(79);
    v8 = GetSystemMetrics(78);
    v9 = GetSystemMetrics(77);
    v10 = GetSystemMetrics(76);
    v11 = (HWND)sub_180076EC0(
                  v4,
                  L"Progman",
                  L"Program Manager",
                  0x82000000,
                  v10,
                  v9,
                  v8,
                  SystemMetrics,
                  0LL,
                  0LL,
                  v6,
                  v3);
    IsWindow(v11);
  }
  return v3;
}
