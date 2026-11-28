/*
 * XREFs of ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z @ 0x1800DC6F0
 * Callers:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z @ 0x1800DBBB4 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@.c)
 * Callees:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z @ 0x1800DBBB4 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@.c)
 *     ?push@?$SimpleArray@I$0EA@@detail@bond@@QEAAXI@Z @ 0x1800DC938 (-push@-$SimpleArray@I$0EA@@detail@bond@@QEAAXI@Z.c)
 *     ?End@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBAXXZ @ 0x1800DCDF4 (-End@-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBAXXZ.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall bond::detail::DoublePassApply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::LunarCalendar>>(
        unsigned int ***a1,
        int *a2)
{
  unsigned int **v4; // rax
  unsigned int v5; // r8d
  unsigned int v6; // ecx
  unsigned int v7; // eax
  unsigned int **v8; // rbx
  char v9; // di
  unsigned int v11; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int **v12; // [rsp+28h] [rbp-D8h] BYREF
  char v13; // [rsp+30h] [rbp-D0h]
  unsigned int *v14; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v15; // [rsp+50h] [rbp-B0h]
  _DWORD v16[2]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v17[256]; // [rsp+60h] [rbp-A0h] BYREF
  void *v18; // [rsp+160h] [rbp+60h]
  _DWORD v19[2]; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v20[256]; // [rsp+170h] [rbp+70h] BYREF
  void *Block; // [rsp+270h] [rbp+170h]

  v11 = 0;
  v4 = *a1;
  v14 = &v11;
  v15 = *((_WORD *)v4 + 8);
  v16[0] = 0;
  v16[1] = 64;
  v18 = v17;
  v19[0] = 0;
  v19[1] = 64;
  Block = v20;
  v12 = &v14;
  v13 = 0;
  bond::detail::SimpleArray<unsigned int,64>::push(v16, 0LL);
  bond::detail::SimpleArray<unsigned int,64>::push(v19, v11);
  if ( dword_18034F800 || *a2 != (_DWORD)qword_18034F810 )
  {
    v5 = ++*v14;
    if ( ((2 * *a2) ^ (unsigned int)((unsigned __int64)*a2 >> 31)) >> 7 )
    {
      if ( ((2 * *a2) ^ (unsigned int)((unsigned __int64)*a2 >> 31)) >> 14 )
      {
        v6 = ((2 * *a2) ^ (unsigned int)((unsigned __int64)*a2 >> 31)) >> 21;
        if ( v6 )
          v7 = v5 + 5 - (v6 < 0x80);
        else
          v7 = v5 + 3;
      }
      else
      {
        v7 = v5 + 2;
      }
    }
    else
    {
      v7 = v5 + 1;
    }
    *v14 = v7;
  }
  bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::End(&v12);
  v8 = *a1;
  v8[1] = (unsigned int *)Block;
  v12 = v8;
  v9 = bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::LunarCalendar>>(
         (__int64)a1,
         a2);
  v8[1] = 0LL;
  if ( Block != v20 )
    operator delete(Block);
  if ( v18 != v17 )
    operator delete(v18);
  return v9;
}
