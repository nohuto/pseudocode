/*
 * XREFs of sub_180433670 @ 0x180433670
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180022584 @ 0x180022584 (sub_180022584.c)
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180433EB4 @ 0x180433EB4 (sub_180433EB4.c)
 *     sub_180434E44 @ 0x180434E44 (sub_180434E44.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180433670(__int64 a1)
{
  int v2; // r14d
  __int64 *v3; // rcx
  BOOL v4; // edi
  __int64 v5; // rdx
  HRESULT v6; // eax
  BOOL v7; // esi
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  BOOL value; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v15[16]; // [rsp+40h] [rbp-20h] BYREF

  v2 = 0;
  if ( *(_DWORD *)(a1 + 80) )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 96) + 340LL) = 1;
    v3 = (__int64 *)(a1 + 72);
    punk = 0LL;
    if ( *v3 )
    {
      v2 = sub_180055CD8(v3, &riid, (LPVOID *)&punk, 1);
      if ( v2 >= 0 )
      {
        v4 = 0;
        v5 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 352LL);
        if ( v5 )
        {
          if ( ((int (__fastcall *)(IUnknown *, __int64, __int64, BOOL *))punk->lpVtbl[2].AddRef)(
                 punk,
                 v5,
                 0x10000000LL,
                 &value) >= 0 )
            v4 = value;
        }
        else
        {
          v4 = 1;
        }
        v6 = PSPropertyBag_ReadBOOL(*(IPropertyBag **)(a1 + 104), L"PreviewHandlerRunning", &value);
        v7 = value;
        if ( v6 < 0 )
          v7 = 0;
        if ( (unsigned int)sub_180433EB4() && (unsigned int)sub_180022584(*(IUnknown **)(*(_QWORD *)(a1 + 96) + 344LL)) )
        {
          if ( !v4 && !*(_DWORD *)(a1 + 92) && v7 )
            goto LABEL_26;
          if ( v7 )
            sub_180434E44(*(_QWORD *)(a1 + 96), *(_QWORD *)(a1 + 104));
          if ( (qword_180705B40 & 1) != 0 )
            sub_180085790(v8, &stru_180649BF0, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
          if ( (*(int (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)(*(_QWORD *)(a1 + 96) + 320LL) + 24LL))(
                 *(_QWORD *)(*(_QWORD *)(a1 + 96) + 320LL),
                 punk) < 0 )
            goto LABEL_26;
          PSPropertyBag_WriteInt(*(IPropertyBag **)(a1 + 104), L"PreviewHandlerRunning", 1);
          v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 96) + 320LL) + 40LL))(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 320LL));
          v11 = *(_QWORD *)(a1 + 96);
          if ( v10 >= 0 )
          {
            IUnknown_Set((IUnknown **)(v11 + 352), punk);
            goto LABEL_26;
          }
        }
        else
        {
          if ( !v7 )
            goto LABEL_26;
          v11 = *(_QWORD *)(a1 + 96);
        }
        sub_180434E44(v11, *(_QWORD *)(a1 + 104));
      }
    }
    else
    {
      v2 = -2147467259;
    }
LABEL_26:
    *(_DWORD *)(*(_QWORD *)(a1 + 96) + 340LL) = 0;
    sub_180006170((__int64 *)&punk);
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 96) + 336LL) = 0;
  return (unsigned int)v2;
}
