/*
 * XREFs of sub_180079CF0 @ 0x180079CF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007A250 @ 0x18007A250 (sub_18007A250.c)
 *     sub_18007A384 @ 0x18007A384 (sub_18007A384.c)
 *     sub_18007AA38 @ 0x18007AA38 (sub_18007AA38.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180581240 @ 0x180581240 (sub_180581240.c)
 */

void __fastcall sub_180079CF0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  __int64 v10; // rdi
  IUnknown *v11; // rcx
  BOOL v12; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 80) )
  {
    v10 = a1 - 232;
    if ( DirectUI::Element::GetRoot((DirectUI::Element *)(a1 - 232)) )
    {
      if ( !DirectUI::Value::IsEqual(a5, a6) && a3 == DirectUI::Element::ExtentProp() && (*(_DWORD *)(a3 + 8) & 3) == a4 )
      {
        if ( a2 == *(_QWORD *)(a1 + 80) )
        {
          if ( !(unsigned __int8)sub_18007AA38(v10) )
            goto LABEL_9;
          if ( (int)sub_18007A384(v10, &v14) < 0 )
            goto LABEL_9;
          if ( !v14 )
            goto LABEL_9;
          v11 = *(IUnknown **)(a1 - 16);
          if ( v11 )
          {
            if ( IUnknown_QueryService(v11, &stru_180622420, &stru_18061B698, &ppvOut) >= 0 )
            {
              v12 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 32LL))(ppvOut) == 0;
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
              if ( !v12 )
                goto LABEL_9;
            }
          }
          if ( (int)sub_180581240(v10) >= 0 )
            goto LABEL_9;
        }
        else if ( *(_QWORD *)(a1 + 88) && a2 == *(_QWORD *)(a1 + 88) )
        {
LABEL_9:
          sub_18007A250(v10);
        }
      }
    }
  }
}
