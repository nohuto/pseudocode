/*
 * XREFs of ?_Change_array@?$vector@HV?$allocator@H@std@@@std@@AEAAXQEAH_K1@Z @ 0x18019B008
 * Callers:
 *     ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@QEAAPEAHQEAH$$QEAH@Z @ 0x18019A4D8 (--$_Emplace_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@QEAAPEAHQEAH$$QEAH@Z.c)
 *     ??$_Resize_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAX_KAEBH@Z @ 0x18019B8E8 (--$_Resize_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@AEAAX_KAEBH@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall std::vector<int>::_Change_array(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v6; // rcx
  unsigned __int64 v9; // rdx
  char *v10; // r8
  unsigned __int64 v11; // rdx
  char *v12; // rcx
  __int64 result; // rax

  v6 = *(char **)a1;
  if ( v6 )
  {
    v9 = (*(_QWORD *)(a1 + 16) - (_QWORD)v6) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v9 >= 0x1000 )
    {
      v10 = (char *)*((_QWORD *)v6 - 1);
      v11 = v9 + 39;
      v12 = (char *)(v6 - v10);
      if ( (unsigned __int64)(v12 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v12, v11);
        __debugbreak();
        JUMPOUT(0x18019B097LL);
      }
      v6 = v10;
    }
    operator delete(v6);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 4 * a3;
  result = a2 + 4 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
