/*
 * XREFs of wistd::__function::__func__lambda_d3f747b88015b14bfc69526a577cd9a8__void___stdcall(int_const_&)_::operator() @ 0x1009E8C0
 * Callers:
 *     ??R?$function@$$A6GXABH@Z@wistd@@QBEXABH@Z @ 0x1009E85D (--R-$function@$$A6GXABH@Z@wistd@@QBEXABH@Z.c)
 * Callees:
 *     CreationThreadDispatcher::RunSync__lambda_8ff849397d7d11d4b977b6fd72c50624___ @ 0x1009E962 (CreationThreadDispatcher--RunSync__lambda_8ff849397d7d11d4b977b6fd72c50624___.c)
 */

int __thiscall wistd::__function::__func__lambda_d3f747b88015b14bfc69526a577cd9a8__void___stdcall_int_const____::operator()(
        _DWORD *this,
        _DWORD *a2)
{
  int v2; // ecx
  int v4; // [esp+0h] [ebp-8h] BYREF
  bool v5; // [esp+4h] [ebp-4h]

  v4 = this[1];
  v2 = *(_DWORD *)(v4 + 36);
  v5 = *a2 != 0;
  return CreationThreadDispatcher::RunSync__lambda_8ff849397d7d11d4b977b6fd72c50624___(v2, &v4);
}
