/*
 * XREFs of sub_1801204F8 @ 0x1801204F8
 * Callers:
 *     sub_180143040 @ 0x180143040 (sub_180143040.c)
 *     sub_1801431B0 @ 0x1801431B0 (sub_1801431B0.c)
 *     sub_180143DA0 @ 0x180143DA0 (sub_180143DA0.c)
 *     DllGetActivationFactory @ 0x1801E0B00 (DllGetActivationFactory.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801204F8(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 56);
  if ( !v1 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
