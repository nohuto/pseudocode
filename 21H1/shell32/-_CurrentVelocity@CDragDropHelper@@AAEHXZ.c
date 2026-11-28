/*
 * XREFs of ?_CurrentVelocity@CDragDropHelper@@AAEHXZ @ 0x69A9010B
 * Callers:
 *     ?_AutoScroll@CDragDropHelper@@AAEHPAUHWND__@@PBUtagPOINT@@@Z @ 0x69A8FD36 (-_AutoScroll@CDragDropHelper@@AAEHPAUHWND__@@PBUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CDragDropHelper::_CurrentVelocity(CDragDropHelper *this)
{
  int v2; // edi
  unsigned int v3; // eax
  unsigned int v4; // esi
  __int64 v5; // rax
  int v6; // edi
  __int64 v7; // rax
  unsigned int v8; // ecx
  unsigned int v10; // [esp+Ch] [ebp-Ch]
  int v11; // [esp+10h] [ebp-8h]
  unsigned int v12; // [esp+14h] [ebp-4h]

  v11 = 1;
  v2 = 0;
  v3 = *((_DWORD *)this + 299) % 3u;
  v10 = v3;
  v12 = v3;
  do
  {
    v4 = (v3 + 1) % 3;
    v5 = *((_DWORD *)this + 2 * v12 + 303) - *((_DWORD *)this + 2 * v4 + 303);
    v6 = (HIDWORD(v5) ^ v5) - HIDWORD(v5) + v2;
    LODWORD(v5) = v12;
    v2 = abs32(*((_DWORD *)this + 2 * v12 + 302) - *((_DWORD *)this + 2 * v4 + 302)) + v6;
    v12 = v4;
    v7 = *((_DWORD *)this + v5 + 308) - *((_DWORD *)this + v4 + 308);
    v8 = (HIDWORD(v7) ^ v7) - HIDWORD(v7) + v11;
    v3 = v4;
    v11 = v8;
  }
  while ( v4 != v10 );
  return (v2 << 10) / v8;
}
