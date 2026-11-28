/*
 * XREFs of ?ObservedPenInput@CRawInputProvider@@UEAAJUtagPOINT@@HPEAX@Z @ 0x18034BC50
 * Callers:
 *     <none>
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_04f0e8a607bea11a238f2563b18e607e___ @ 0x18034B958 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_18034B958.c)
 */

__int64 __fastcall CRawInputProvider::ObservedPenInput(CRawInputProvider *this, struct tagPOINT a2, int a3, void *a4)
{
  LONG MessageTime; // eax
  bool v6; // zf
  int v7; // eax
  unsigned int v8; // ebx
  _DWORD *v9; // rdx
  _QWORD v11[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v12[4]; // [rsp+30h] [rbp-20h] BYREF
  LONG v13; // [rsp+70h] [rbp+20h] BYREF
  struct tagPOINT v14; // [rsp+78h] [rbp+28h] BYREF
  int v15; // [rsp+80h] [rbp+30h] BYREF
  void *v16; // [rsp+88h] [rbp+38h] BYREF

  v16 = a4;
  v15 = a3;
  v14 = a2;
  v12[0] = &v14;
  v12[1] = &v15;
  v12[2] = &v16;
  MessageTime = GetMessageTime();
  v6 = *((_QWORD *)this + 7) == 0LL;
  v13 = MessageTime;
  v11[0] = &v13;
  v11[1] = v12;
  v7 = 1;
  if ( !v6 )
  {
    v8 = 0;
    do
    {
      if ( v8 >= *((_DWORD *)this + 11) )
        break;
      v9 = (_DWORD *)(*((_QWORD *)this + 7) + 32LL * v8);
      if ( *v9 == 1 )
        v7 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_04f0e8a607bea11a238f2563b18e607e___(
               (__int64)v11,
               (__int64)(v9 + 1),
               (__int64)(v9 + 2));
      ++v8;
    }
    while ( v7 );
  }
  return 0LL;
}
