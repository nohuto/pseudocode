/*
 * XREFs of sub_1800AB930 @ 0x1800AB930
 * Callers:
 *     sub_180156CD0 @ 0x180156CD0 (sub_180156CD0.c)
 *     sub_180156CE0 @ 0x180156CE0 (sub_180156CE0.c)
 * Callees:
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_0 @ 0x1800AB9E0 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_0.c)
 *     sub_1800AC2E8 @ 0x1800AC2E8 (sub_1800AC2E8.c)
 *     sub_1802A24DC @ 0x1802A24DC (sub_1802A24DC.c)
 */

__int64 __fastcall sub_1800AB930(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v5; // rcx
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rcx

  *a3 = 0LL;
  if ( *(_BYTE *)(a1 + 116) && (v7 = *(_QWORD *)(a1 + 120)) != 0 )
  {
    *a3 = v7;
    return 0LL;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 112) || !*(_DWORD *)(a1 + 88) )
      return 2147500037LL;
    if ( *(_QWORD *)(a1 + 104) == -1LL && !*(_DWORD *)(a1 + 64) && !a2 )
    {
      v8 = sub_1800AC2E8(a1 - 8);
      v9 = a1 - 8;
      if ( v8 < 0 )
      {
        *(_DWORD *)(a1 + 64) = 1;
        sub_1802A24DC(v9);
      }
      else
      {
        UnDecorator::getTemplateNonTypeArgument(v9);
      }
    }
    v5 = *(_QWORD *)(a1 + 104);
    if ( (unsigned __int64)(v5 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      return 2147500037LL;
    }
    else
    {
      *a3 = v5;
      return 0LL;
    }
  }
}
