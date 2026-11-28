/*
 * XREFs of GroupSubordinateInterfacesByUFD @ 0x1C002E3F8
 * Callers:
 *     GroupSubordinateInterfaces @ 0x1C002E198 (GroupSubordinateInterfaces.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006810 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C00087C0 (WPP_RECORDER_SF_dd.c)
 *     FindCSDescriptorBySubType @ 0x1C002DE04 (FindCSDescriptorBySubType.c)
 */

__int64 __fastcall GroupSubordinateInterfacesByUFD(_QWORD **a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // edx
  int CSDescriptorBySubType; // r8d
  PUSB_COMMON_DESCRIPTOR v8; // rbx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r14
  _QWORD *v11; // rcx
  __int64 v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rdx
  _QWORD *v15; // rdx
  int v17; // [rsp+20h] [rbp-48h]
  __int64 v18; // [rsp+28h] [rbp-40h]
  __int64 v19; // [rsp+30h] [rbp-38h]
  PUSB_COMMON_DESCRIPTOR v20; // [rsp+78h] [rbp+10h] BYREF

  v20 = 0LL;
  CSDescriptorBySubType = FindCSDescriptorBySubType(
                            *(char **)(a2 + 32),
                            *(_WORD *)(a2 + 40),
                            *(unsigned __int8 **)(a2 + 32),
                            a4,
                            v17,
                            &v20);
  if ( CSDescriptorBySubType >= 0 )
  {
    v8 = v20;
    if ( v20 )
    {
      if ( v20->bLength < 4u )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v6) = 2;
          WPP_RECORDER_SF_d(
            WPP_MAIN_CB.Dpc.DeferredRoutine,
            v6,
            8,
            15,
            (__int64)&WPP_250a8722b9c73d5bc894b816de363468_Traceguids,
            *(_BYTE *)(*(_QWORD *)(a2 + 32) + 2LL));
        }
        return (unsigned int)-1073741811;
      }
      else
      {
        v9 = 0LL;
        v10 = v20->bLength - 4LL;
        if ( v20->bLength != 4LL )
        {
          do
          {
            v11 = *a1;
            if ( *a1 == a1 )
              goto LABEL_8;
            while ( 1 )
            {
              v12 = v11[4];
              if ( *(_BYTE *)(v12 + 2) == *(&v8[2].bLength + v9) )
                break;
              v11 = (_QWORD *)*v11;
              if ( v11 == a1 )
                goto LABEL_8;
            }
            if ( !v11 )
            {
LABEL_8:
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v19) = *(&v8[2].bLength + v9);
                LODWORD(v18) = *(unsigned __int8 *)(*(_QWORD *)(a2 + 32) + 2LL);
                WPP_RECORDER_SF_dd(
                  (__int64)WPP_MAIN_CB.Dpc.DeferredRoutine,
                  2u,
                  8u,
                  0xEu,
                  (__int64)&WPP_250a8722b9c73d5bc894b816de363468_Traceguids,
                  v18,
                  v19);
              }
              CSDescriptorBySubType = -1073741811;
            }
            else if ( ((*(_BYTE *)(v12 + 5) - 2) & 0xF7) == 0 )
            {
              v13 = (_QWORD *)*v11;
              if ( *(_QWORD **)(*v11 + 8LL) != v11
                || (v14 = (_QWORD *)v11[1], (_QWORD *)*v14 != v11)
                || (*v14 = v13, v13[1] = v14, v15 = *(_QWORD **)(a2 + 24), *v15 != a2 + 16) )
              {
                __fastfail(3u);
              }
              *v11 = a2 + 16;
              v11[1] = v15;
              *v15 = v11;
              *(_QWORD *)(a2 + 24) = v11;
            }
            ++v9;
          }
          while ( v9 < v10 );
        }
      }
    }
  }
  return (unsigned int)CSDescriptorBySubType;
}
