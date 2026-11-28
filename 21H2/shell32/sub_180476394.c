/*
 * XREFs of sub_180476394 @ 0x180476394
 * Callers:
 *     sub_180475F08 @ 0x180475F08 (sub_180475F08.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804753E0 @ 0x1804753E0 (sub_1804753E0.c)
 *     sub_180475C58 @ 0x180475C58 (sub_180475C58.c)
 *     sub_180475D20 @ 0x180475D20 (sub_180475D20.c)
 *     sub_180475EB0 @ 0x180475EB0 (sub_180475EB0.c)
 *     sub_180476778 @ 0x180476778 (sub_180476778.c)
 */

__int64 __fastcall sub_180476394(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r12
  int v6; // esi
  DirectUI::Element *v7; // rcx
  DirectUI::Element *v8; // rcx
  DirectUI::Element *v9; // rcx
  DirectUI::Element *v10; // rcx
  bool v11; // r15
  __int64 v12; // rdi
  DirectUI::Element **v13; // rdx
  DirectUI::Element *v14; // rcx
  int v15; // eax
  __int64 v16; // rbx
  DirectUI::Element **v17; // rdx
  DirectUI::Element *v18; // rcx
  int v19; // eax
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  DirectUI::Element *v23; // rcx
  DirectUI::Element *v24; // rcx
  __int64 v26; // [rsp+70h] [rbp+40h] BYREF
  int v27; // [rsp+78h] [rbp+48h]
  __int64 v28; // [rsp+88h] [rbp+58h] BYREF

  v27 = a2;
  v5 = a1 + 16;
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 32) + 8LL))(
         *(_QWORD *)(a1 + 32),
         a2,
         a3,
         a1 + 16);
  if ( v6 >= 0 )
  {
    v6 = 0;
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 104LL) = *(_QWORD *)v5;
    v7 = *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 24LL);
    if ( v7 )
      v6 = DirectUI::Element::SetAlpha(v7, 0);
    if ( v6 >= 0 )
    {
      v6 = 0;
      v8 = *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 32LL);
      if ( v8 )
        v6 = DirectUI::Element::SetAlpha(v8, 0);
      if ( v6 >= 0 )
      {
        v6 = 0;
        v9 = *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 40LL);
        if ( v9 )
          v6 = DirectUI::Element::SetAlpha(v9, 0);
        if ( v6 >= 0 )
        {
          v6 = 0;
          v10 = *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 48LL);
          if ( v10 )
            v6 = DirectUI::Element::SetAlpha(v10, 0);
          if ( v6 >= 0 )
          {
            v6 = sub_180475C58(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL), 0);
            if ( v6 >= 0 )
            {
              v6 = sub_180475C58(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL), 0);
              if ( v6 >= 0 )
              {
                v6 = sub_180475C58(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 40LL), 0);
                if ( v6 >= 0 )
                {
                  v6 = sub_180475C58(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 48LL), 0);
                  if ( v6 >= 0 )
                  {
                    v6 = sub_180476778(a1, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL));
                    if ( v6 >= 0 )
                      v6 = sub_180476778(a1, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 40LL));
                  }
                }
              }
            }
          }
        }
      }
    }
    v11 = 0;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 32LL))(*(_QWORD *)(a1 + 32), a3);
      v11 = v6 >= 0;
    }
    v12 = 0LL;
    v26 = 0LL;
    if ( v6 >= 0 )
    {
      v13 = *(DirectUI::Element ***)(a1 + 8);
      v14 = v13[1];
      if ( v14 )
      {
        v15 = sub_1804753E0(v14, v13[3], v13[4], &v26);
        v12 = v26;
        v6 = v15;
      }
    }
    v16 = 0LL;
    v28 = 0LL;
    if ( v6 >= 0 )
    {
      v17 = *(DirectUI::Element ***)(a1 + 8);
      v18 = v17[2];
      if ( v18 )
      {
        v19 = sub_1804753E0(v18, v17[5], v17[6], &v28);
        v16 = v28;
        v6 = v19;
      }
    }
    if ( v11 )
    {
      v20 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 40LL))(*(_QWORD *)(a1 + 32), a3);
      if ( v20 < 0 )
        v6 = v20;
    }
    if ( v6 >= 0 )
    {
      v21 = *(_QWORD *)(*(_QWORD *)v5 + 8LL);
      if ( v21 )
        v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
      if ( v6 >= 0 )
      {
        v22 = *(_QWORD *)(*(_QWORD *)v5 + 16LL);
        if ( v22 )
          v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v5 + 24LL) + 8LL))(*(_QWORD *)(*(_QWORD *)v5 + 24LL));
          if ( v6 >= 0 )
          {
            v6 = 0;
            *(_QWORD *)(*(_QWORD *)(a1 + 8) + 56LL) = v12;
            *(_QWORD *)(*(_QWORD *)(a1 + 8) + 64LL) = v16;
            v23 = *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 24LL);
            if ( v23 )
              v6 = DirectUI::Element::SetAlpha(v23, 255);
            if ( v6 >= 0 )
            {
              v6 = 0;
              v24 = *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 40LL);
              if ( v24 )
                v6 = DirectUI::Element::SetAlpha(v24, 0);
              if ( v6 >= 0 )
              {
                v6 = sub_180475EB0(1, *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 24LL));
                if ( v6 >= 0 )
                {
                  v6 = sub_180475EB0(1, *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 40LL));
                  if ( v6 >= 0 )
                  {
                    v6 = sub_180475D20(*(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 24LL), (unsigned int *)&v26);
                    if ( v6 >= 0 )
                    {
                      v6 = sub_180475D20(*(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 32LL), (unsigned int *)&v26);
                      if ( v6 >= 0 )
                      {
                        v6 = sub_180475D20(*(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 40LL), (unsigned int *)&v26);
                        if ( v6 >= 0 )
                        {
                          v6 = sub_180475D20(*(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 48LL), (unsigned int *)&v28);
                          if ( v6 >= 0 )
                          {
                            v6 = sub_180475EB0(0, *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 8LL));
                            if ( v6 >= 0 )
                            {
                              v6 = sub_180475EB0(0, *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 16LL));
                              if ( v6 >= 0 )
                                **(_DWORD **)(a1 + 8) = v27;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
