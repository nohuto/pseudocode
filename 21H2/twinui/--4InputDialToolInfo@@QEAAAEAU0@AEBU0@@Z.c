/*
 * XREFs of ??4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z @ 0x180275A90
 * Callers:
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x1802759D0 (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180285DC0 (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180183E04 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

__int64 __fastcall InputDialToolInfo::operator=(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rdx

  *(_DWORD *)a1 = *(_DWORD *)a2;
  v4 = (_QWORD *)(a1 + 8);
  v5 = (_QWORD *)(a2 + 8);
  if ( v4 != v5 )
    std::wstring::assign(v4, v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( a1 + 40 != a2 + 40 )
    std::wstring::assign((_QWORD *)(a1 + 40), (_QWORD *)(a2 + 40), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return a1;
}
