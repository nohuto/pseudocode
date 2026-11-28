/*
 * XREFs of sub_18045F46C @ 0x18045F46C
 * Callers:
 *     sub_18045F5C8 @ 0x18045F5C8 (sub_18045F5C8.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 */

__int64 (__fastcall *__fastcall sub_18045F46C(__int64 a1))(int, int, int, int, __int64)
{
  _DWORD *v1; // rbx
  __int64 (__fastcall *result)(int, int, int, int, __int64); // rax

  v1 = (_DWORD *)(a1 + 184);
  memset((void *)(a1 + 184), 0, 0xA0uLL);
  *(_QWORD *)(a1 + 188) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 196) = hInstance;
  *(_QWORD *)(a1 + 248) = a1 + 344;
  result = sub_18045F820;
  *v1 = 160;
  *(_QWORD *)(a1 + 324) = sub_18045F820;
  *(_DWORD *)(a1 + 204) = 4120;
  *(_DWORD *)(a1 + 244) = 3;
  *(_DWORD *)(a1 + 208) = 8;
  *(_DWORD *)(a1 + 256) = 2;
  *(_QWORD *)(a1 + 212) = 49890LL;
  *(_QWORD *)(a1 + 220) = 0xFFFFLL;
  *(_QWORD *)(a1 + 228) = 49892LL;
  *(_QWORD *)(a1 + 236) = 49893LL;
  *(_QWORD *)(a1 + 332) = a1;
  return result;
}
