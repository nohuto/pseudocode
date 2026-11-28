/*
 * XREFs of sub_18053E1A8 @ 0x18053E1A8
 * Callers:
 *     sub_1802BF920 @ 0x1802BF920 (sub_1802BF920.c)
 * Callees:
 *     sub_18053E11C @ 0x18053E11C (sub_18053E11C.c)
 */

_BOOL8 sub_18053E1A8()
{
  BOOL v0; // ebx
  HANDLE v1; // rax
  void *v2; // rdi
  DWORD v3; // eax

  v0 = 0;
  v1 = OpenMutexW(0x100000u, 0, L"Local\\__DDrawCheckExclMode__");
  v2 = v1;
  if ( v1 )
  {
    v3 = WaitForSingleObject(v1, 0x1Eu);
    if ( !v3 || v3 == 128 )
    {
      v0 = sub_18053E11C();
      ReleaseMutex(v2);
    }
    CloseHandle(v2);
  }
  return v0;
}
