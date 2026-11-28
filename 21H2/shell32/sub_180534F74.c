/*
 * XREFs of sub_180534F74 @ 0x180534F74
 * Callers:
 *     sub_180535158 @ 0x180535158 (sub_180535158.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180534F74(__int64 a1)
{
  int v1; // esi
  __int64 v3; // rdi
  HMENU v4; // rcx

  v1 = 0;
  *(_QWORD *)a1 = off_1805F2D38;
  *(_QWORD *)(a1 + 8) = off_1805F2CA0;
  *(_QWORD *)(a1 + 16) = off_1805F2D80;
  *(_QWORD *)(a1 + 32) = off_1805F2BD0;
  *(_QWORD *)(a1 + 40) = off_1805F2C08;
  *(_QWORD *)(a1 + 48) = off_1805F2BB0;
  if ( *(int *)(a1 + 224) > 0 )
  {
    v3 = 0LL;
    do
    {
      LocalFree(*(HLOCAL *)(v3 + *(_QWORD *)(a1 + 216)));
      LocalFree(*(HLOCAL *)(v3 + *(_QWORD *)(a1 + 216) + 8));
      ++v1;
      v3 += 24LL;
    }
    while ( v1 < *(_DWORD *)(a1 + 224) );
  }
  LocalFree(*(HLOCAL *)(a1 + 216));
  v4 = *(HMENU *)(a1 + 232);
  if ( v4 )
    DestroyMenu(v4);
  sub_180534D38(a1);
}
