/*
 * XREFs of sub_18049116C @ 0x18049116C
 * Callers:
 *     sub_18048B960 @ 0x18048B960 (sub_18048B960.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18048F364 @ 0x18048F364 (sub_18048F364.c)
 *     sub_18048F540 @ 0x18048F540 (sub_18048F540.c)
 *     sub_1805828AC @ 0x1805828AC (sub_1805828AC.c)
 */

void __fastcall sub_18049116C(__int64 a1, __int64 a2)
{
  struct DirectUI::Element *v4; // rdx
  DirectUI::Element *v5; // rcx
  char v6; // si
  unsigned int v7; // eax
  unsigned int v8; // edx
  int v9; // eax
  __int64 v10; // rbx
  char v11; // r8
  DirectUI::Element *v12; // rcx
  __int64 v13; // rax
  DirectUI::Element *v14; // rbx
  __int64 v15; // [rsp+40h] [rbp+20h] BYREF

  v4 = *(struct DirectUI::Element **)a2;
  v5 = *(DirectUI::Element **)(a1 + 352);
  v6 = 0;
  v15 = 0LL;
  if ( DirectUI::Element::IsDescendent(v5, v4) )
  {
    if ( *(_DWORD *)(a2 + 32) == 1 )
    {
      v8 = *(_DWORD *)(a1 + 400) - 1;
    }
    else
    {
      if ( *(_DWORD *)(a2 + 32) != 3 )
      {
        if ( *(_DWORD *)(a2 + 32) == 8 )
        {
          v11 = 1;
          goto LABEL_20;
        }
        if ( *(_DWORD *)(a2 + 32) != 9 )
        {
          if ( *(_DWORD *)(a2 + 32) != 10 )
          {
            if ( *(_DWORD *)(a2 + 32) != 11 )
            {
              if ( *(_DWORD *)(a2 + 32) == 12 )
              {
                v9 = *(_DWORD *)(a1 + 420);
                v8 = v9 - 1;
                if ( !v9 )
                  v8 = 0;
              }
              else
              {
                if ( *(_DWORD *)(a2 + 32) != 14 )
                  return;
                v7 = *(_DWORD *)(a1 + 420);
                v8 = v7 + 1;
                if ( v7 >= *(_DWORD *)(a1 + 400) - 1 )
                  v8 = *(_DWORD *)(a1 + 400) - 1;
              }
              goto LABEL_26;
            }
            if ( DirectUI::Element::GetEnabled(*(DirectUI::Element **)(a1 + 384)) )
              v10 = *(_QWORD *)(a1 + 384);
            else
              v10 = *(_QWORD *)(a1 + 376);
LABEL_40:
            if ( v10 )
            {
              *(_BYTE *)(a2 + 16) = 1;
              if ( *(_BYTE *)(a2 + 36) )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 168LL))(v10);
                if ( v6 )
                {
                  v14 = (DirectUI::Element *)sub_1805828AC(v10, qword_180705A08);
                  *((_BYTE *)v14 + 301) = 1;
                  DirectUI::Element::EnsureVisible(v14);
                  *((_BYTE *)v14 + 301) = 0;
                }
              }
            }
            return;
          }
          v11 = 0;
LABEL_20:
          v8 = *(_DWORD *)(a1 + 420);
LABEL_27:
          sub_18048F364((unsigned int *)a1, v8, v11, &v15);
          v10 = v15;
          v6 = 1;
          goto LABEL_40;
        }
        if ( DirectUI::Element::GetEnabled(*(DirectUI::Element **)(a1 + 320)) )
        {
          v10 = *(_QWORD *)(a1 + 320);
          goto LABEL_40;
        }
LABEL_39:
        v10 = 0LL;
        goto LABEL_40;
      }
      v8 = 0;
    }
LABEL_26:
    v11 = *(_BYTE *)(a1 + 424);
    goto LABEL_27;
  }
  if ( *(_QWORD *)a2 == *(_QWORD *)(a1 + 320) && *(_DWORD *)(a2 + 32) == 11
    || (v12 = *(DirectUI::Element **)(a1 + 384), *(DirectUI::Element **)a2 == v12) && *(_DWORD *)(a2 + 32) == 9
    || !DirectUI::Element::GetEnabled(v12) && *(_QWORD *)a2 == *(_QWORD *)(a1 + 376) && *(_DWORD *)(a2 + 32) == 9 )
  {
    if ( *(_DWORD *)(a1 + 400) )
    {
      v13 = sub_18048F540(a1, *(_DWORD *)(a1 + 420));
      if ( *(_BYTE *)(a1 + 424) )
        v10 = *(_QWORD *)(v13 + 208);
      else
        v10 = *(_QWORD *)(v13 + 216);
      goto LABEL_40;
    }
    goto LABEL_39;
  }
}
