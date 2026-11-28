/*
 * XREFs of ?SetID@CPublishedItem@@UAGJPBG@Z @ 0x69C4EA80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CPublishedItem::SetID(CPublishedItem *this, const unsigned __int16 *a2)
{
  int *v2; // ecx
  int v3; // esi
  _DWORD v5[4]; // [esp+8h] [ebp-10h] BYREF

  v2 = (int *)*((_DWORD *)this + 5);
  v5[0] = 0;
  v3 = *v2;
  v5[1] = 0;
  v5[3] = 0;
  LOWORD(v5[0]) = 31;
  v5[2] = a2;
  return (*(int (__thiscall **)(_DWORD, int *, const WCHAR *, _DWORD *))(v3 + 16))(*(_DWORD *)(v3 + 16), v2, L"id", v5);
}
