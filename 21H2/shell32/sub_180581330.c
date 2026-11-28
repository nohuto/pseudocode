/*
 * XREFs of sub_180581330 @ 0x180581330
 * Callers:
 *     sub_180581240 @ 0x180581240 (sub_180581240.c)
 * Callees:
 *     sub_180079DB0 @ 0x180079DB0 (sub_180079DB0.c)
 *     sub_180079F30 @ 0x180079F30 (sub_180079F30.c)
 *     sub_18007A6E8 @ 0x18007A6E8 (sub_18007A6E8.c)
 */

__int64 __fastcall sub_180581330(__int64 a1, _DWORD *a2)
{
  INT v4; // r14d
  int v5; // eax
  HRESULT v6; // ebp
  __int64 v7; // rcx
  int v8; // edi
  const struct tagSIZE *Extent; // rsi
  LONG cx; // esi
  INT v12; // [rsp+58h] [rbp+10h] BYREF
  struct DirectUI::Value *v13; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0;
  if ( (int)sub_180079DB0(a1, &v12) < 0 )
    return (unsigned int)-2147467259;
  v4 = v12;
  if ( v12 <= 0 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v5 = *(_DWORD *)(a1 + 268);
    v6 = 0;
    if ( v5 )
    {
      v7 = *(_QWORD *)(a1 + 328);
      v8 = v12 - v5;
      if ( v7 )
      {
        if ( v8 > 0 )
        {
          v6 = sub_18007A6E8(v7, &v12);
          if ( v6 >= 0 )
          {
            Extent = DirectUI::Element::GetExtent(*(DirectUI::Element **)(*(_QWORD *)(a1 + 328) + 304LL), &v13);
            if ( sub_180079F30(*(DirectUI::Element **)(a1 + 328)) )
              Extent = (const struct tagSIZE *)((char *)Extent + 4);
            cx = Extent->cx;
            if ( !cx )
              cx = *(_DWORD *)(*(_QWORD *)(a1 + 328) + 264LL);
            DirectUI::Value::Release(v13);
            if ( cx < v12 )
            {
              v8 += cx - v12;
              if ( v8 < 0 )
                v8 = 0;
            }
          }
        }
      }
      *a2 = v8 - *(_DWORD *)(a1 + 276);
    }
    *(_DWORD *)(a1 + 276) = 0;
    *(_DWORD *)(a1 + 268) = v4;
  }
  return (unsigned int)v6;
}
