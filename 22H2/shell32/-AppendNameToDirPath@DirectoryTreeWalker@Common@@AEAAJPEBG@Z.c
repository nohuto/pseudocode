/*
 * XREFs of ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x180576CF8
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1805773D4 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180576B5C (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1805771C8 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

ULONG __fastcall Common::DirectoryTreeWalker::AppendNameToDirPath(
        Common::DirectoryTreeWalker *this,
        const unsigned __int16 *a2)
{
  __int64 v3; // rcx
  __int64 v5; // rax
  NTSTATUS v6; // eax
  const unsigned __int16 *v7; // r11
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 2);
  if ( (unsigned __int64)(v3 + 1) > 0x7FFF )
    return 206;
  v5 = *((_QWORD *)this + 1);
  v12 = 0LL;
  *(_WORD *)(v5 + 2 * v3) = 92;
  ++*((_QWORD *)this + 2);
  *(_WORD *)(*((_QWORD *)this + 1) + 2LL * *((_QWORD *)this + 2)) = 0;
  v6 = RtlStringCchLengthW(a2, 92LL, &v12);
  v8 = *((_QWORD *)this + 2);
  v9 = *((_QWORD *)this + 1);
  if ( v6 >= 0 )
  {
    v11 = v12;
    if ( v8 + v12 > 0x7FFF )
    {
      *((_QWORD *)this + 2) = v8 - 1;
      *(_WORD *)(v9 + 2 * (v8 - 1)) = 0;
      return 206;
    }
    RtlStringCchCatW(*((unsigned __int16 **)this + 1), v9, v7);
    *((_QWORD *)this + 2) += v11;
    return 0;
  }
  else
  {
    v10 = v8 - 1;
    *((_QWORD *)this + 2) = v10;
    *(_WORD *)(v9 + 2 * v10) = 0;
    return RtlNtStatusToDosErrorNoTeb(v6);
  }
}
